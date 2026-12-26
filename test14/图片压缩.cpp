
#define DEBUG

#ifdef DEBUG
#define LOG(fmt, ...) printf("[DE] %s:%d - " fmt "\n", __FILE__, __LINE__, ##__VA_ARGS__)
#define STOP system("pause")
#else
#define LOG(fmt, ...) ((void)0)
#define STOP ((void)0)
#endif

#include <stdio.h>
#include<cstring>

#include<bits/stdc++.h>
using namespace std;
int qh16(string a) {
	int qh10 = 0;
	int qh;
	if (a[0] >= 'A' && a[0] <= 'F') {
		qh = a[0] - 'A' + 10;
	} else if (a[0] >= '0' && a[0] <= '9') {
		qh = a[0] - '0';
	}
	qh10 += qh * 16;
	if (a[1] >= 'A' && a[1] <= 'F') {
		qh = a[1] - 'A' + 10;
	} else if (a[1] >= '0' && a[1] <= '9') {
		qh = a[1] - '0';
	}
	qh10 += qh;
	//LOG("a=%s qh10=%d", a.c_str(), qh10);
	return qh10;
}
struct cx {
	int cxs = 0;//出现次数
	int v = -1;//十进制值
	string v2;//十六进制值
	char v3;//压缩编号
	char bh = -1;//编号
};
bool gz(cx a, cx b) {
	////////////////////////////////////////////////////////////////////////
	// 少看了很大一个条件：(如某种灰阶的数量与另外一种灰阶的数量相同，则以灰阶值从小到大为序)
	if (a.cxs != b.cxs) {
		return a.cxs > b.cxs;
	} else {
		return a.v < b.v;
	}
}
bool gz2(cx a, cx b) {
	return a.cxs < b.cxs;
}
cx cxcs[256];
int main() {
	int n;
	int a[100][100];
	int scxb[100];//输出时用的下标最多到几 压缩前除2
	std::map<int, int> map1;
	cin >> n;
	for (int i = 0; i < n; i++) {
		string b;
		int h = 0;
		cin >> b;
		// ****************************************************
		// 你这里的a的size不对，第一行输入的是总共有多少行，而不是一行有多少个字符，
		// 所以j和n没有关系, j只和当前行的长度有关系。你没有仔细看题。
		// 另外，你可以尝试理解一下，我为什么加了一个map1.
		// 用下面那个带4个菱形块的命令行运行。我把文件复制到git目录里了。别用原来的目录了。
		// D:\git\richie\cpp_exercies\test14
		// ****************************************************
		int len = b.length();
		scxb[i] = len / 2;
		LOG("line [%d] %s len=%d", i, b.c_str(), len);
		for (int j = 0; j < len; j += 2) {
			string c;
			c += b[j];
			c += b[j + 1];
			//LOG("c=%s", c.c_str());
			h = qh16(c);
			a[i][j / 2] = h;
			LOG("%s a[%d][%d] = %d h=%d", c.c_str(), i, j / 2, a[i][j / 2], h);
			cxcs[h].cxs++;
			//LOG("开始");
			cxcs[h].v = h;
			//LOG("开始");
			cxcs[h].v2 = c;
			//LOG("开始");
			map1[h] = cxcs[h].cxs;
			LOG("%s h = %d cxcs[h].cxs = %d\n", c.c_str(), h, cxcs[h].cxs);
		}
		//LOG("开始");
	}

	for (auto i : map1) {
		LOG("map[%d]=%d\n", i.first, i.second);
	}
	LOG("map size: %d\n", map1.size());
	sort(cxcs, cxcs + 256, gz);
	char e[] = {'A', 'B', 'C', 'D', 'E', 'F'};
	for (int i = 0; i < 256; i++) {
		if (i < 16) {
			cxcs[i].bh = i + '0';
			if (i > 10) {
				//LOG("开始");
				cxcs[i].bh = e[i - 11];
				//LOG("结束");
				LOG("bh = %c",cxcs[i].bh);
			}
		}
//		LOG("cxcs[i].cxs = %d cxs,cxcs[i].v = %d cxcs[i].bh = %d\n", cxcs[i].cxs, cxcs[i].v, cxcs[i].bh);
	}
	int d[16];
	cx dd[16];
	int count=0;
		for (int i = 0; i < 255; i++) {
			if(cxcs[i].cxs == 0){
				//TODO
				continue;
			}
			LOG("cxcs[%d]: v=%d cxs=%d v2=%s", i, cxcs[i].v, cxcs[i].cxs, cxcs[i].v2.c_str());
		}
	for (int i = 0; i < 255; i++) {
		if (cxcs[i].v == -1) continue;
		d[count] = cxcs[i].v;
		cout << cxcs[i].v2;
		count++;
		if (16 == count) break;
	}
		for (int i = 0; i < 16; i++) {
			LOG("d[%d]=%d", i, d[i]);
		}
	// exit(0);
	// 到这里已经正确了，下面的算法还是不对。需要仔细想一想。
	cout << endl;
	for (int i = 0; i < n; i++) {
		int l = 0;
		for (int j = 0; j < scxb[i]; j++) {
			LOG("scxb[%d] = %d",i,scxb[i]);
			int m = 0;
			l = 0;
			while (m < 16) {
				int c = abs(a[i][j] - d[l]);
				dd[l].cxs = c;//保存差值
				dd[l].v2 = cxcs[l].v2;
				dd[l].v3 = m + '0';//错误 已解决
				if(m >= 10){
					dd[l].v3 = m + 'A' - 10;
				}
				l++;
				m++;
			}
			sort(dd, dd + 16, gz2);
//			LOG("已成功排序%d次\n", j + 1);
			a[i][j] = dd[0].v3;
			LOG("a[%d][%d] = %c\n",i,j,(char)a[i][j]);
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < scxb[i]; j++) {
			cout << (char)a[i][j];
		}
		cout << endl;
	}
	return 0;
}
