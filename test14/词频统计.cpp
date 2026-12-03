#include<bits/stdc++.h>
using namespace std;
struct dc{
	string d;
	int c = 0;
};
int main(){
	string a[10000];
	dc b[10000];
	int n;
	cin >> n;
	for(int i = 0;i < n;i++){
		cin >> a[i];
		for(int j = 0;j < a[i].size();j++){
			if(a[i][j] <= 'Z' && a[i][j] >= 'A'){
				a[i][j] += 32;
			}
		}
	}
	int l = 0;
	for(int i = 0;i < n;i++){
		string xdc = a[i];
		int f = 0;
		for(int j = 0;j < l;j++){
			if(b[j].d == xdc){
				b[j].c++;
				f = 1;
			}
		}
		if(f == 0){
			b[l].d = xdc;
			b[l].c++;
			l++;
		}
	}
	int m = b[0].c,mi = 0;
	for(int i = 0;i < l;i++){
		if(b[i].c > m){
			m = b[i].c;
			mi = i;
		}
	}
	cout << b[mi].d;
	return 0;
}
