
#define DEBUG

#ifdef DEBUG
#define LOG(fmt, ...) printf("[DEBUG] %s:%d - " fmt, __FILE__, __LINE__, ##__VA_ARGS__)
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
	int k = a.size() - 1;
	int qh10 = 0;
	for (int i = 0; i < 2; i++) {
		if (a[i] >= 'A' && a[i] <= 'F') {
			a[i] = a[i] - 'A' + 10;
		} else if (a[i] >= '0' && a[i] <= '9') {
			a[i] = a[i] - '0';
		}
		qh10 += a[i] * pow(16, k);
		k++;
	}
	return qh10;
}
struct cx {
	int cxs = 0;
	int v;
	string v2;
	int v3;
	int bh = -1;
};
bool gz(cx a, cx b) {
	return a.cxs > b.cxs;
}
bool gz2(cx a, cx b) {
	return a.cxs < b.cxs;
}
cx cxcs[256];
int main() {
	int n;
	int a[100][100];
	std::map<int,int> map1;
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
		for (int j = 0; j < n; j += 2) {
			string c;
			c += b[j];
			c += b[j + 1];
			h = qh16(c);
			a[i][j/2] = h;
//			LOG("a[%d][%d] = %d\n", i, j/2, a[i][j/2]);
			cxcs[h].cxs++;
			cxcs[h].v = h;
			cxcs[h].v2 = c;
			map1[h] = cxcs[h].cxs;
//			LOG("h = %d cxcs[h].cxs = %d\n", h, cxcs[h].cxs);
		}		
	}
	
	for(auto i: map1) {
		LOG("map[%d]=%d\n", i.first, i.second);
	}
	LOG("map size: %d\n", map1.size());
	sort(cxcs, cxcs + 256, gz);
	
	
	for (int i = 0; i < 256; i++) {
		if (i < 16) {
			cxcs[i].bh = i;
		}
//		LOG("cxcs[i].cxs = %d cxs,cxcs[i].v = %d cxcs[i].bh = %d\n", cxcs[i].cxs, cxcs[i].v, cxcs[i].bh);
	}
	int d[16];
	cx dd[16];
	for (int i = 0; i < 16; i++) {
		d[i] = cxcs[i].v;
		cout << cxcs[i].v2;
	}
	cout << endl;
	for (int i = 0; i < n; i++) {
		int l = 0;
		for (int j = 0; j < n; j++) {
			int m = 0;
			l = 0;
			while (m < 16) {
				int c = abs(a[i][j] - d[l]);
				dd[l].cxs = c;
				dd[l].v2 = cxcs[l].v2;
				dd[l].v3 = cxcs[l].bh;
				l++;
				m++;
			}
			sort(dd, dd + 16, gz2);
//			LOG("已成功排序%d次\n",j + 1);
			a[i][j] = dd[0].v3;
//			LOG("a[i][j] = %d\n",a[i][j]);
		}
	}
	for(int i = 0;i < n;i++){
		for(int j = 0;j < n;j++){
			cout << a[i][j];
		}
		cout << endl;
	}
	return 0;
}
