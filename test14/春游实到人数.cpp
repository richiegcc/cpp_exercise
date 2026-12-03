#include<bits/stdc++.h>
using namespace std;
struct sd {
	int cx = 0;
};
int main() {
	int n, m;
	sd a[10000];
	int b[10000];
	cin >> n >> m;
	for (int i = 0; i < m; i++) {
		cin >> b[i];
	}
	for (int i = 0; i < m; i++) {
		a[b[i]].cx = 1;
	}
	int f = 0;
	for (int i = 0; i < n; i++) {
		if (a[i].cx) {
			continue;
		}
		f = 1;
		cout << i << ' ';
	}
	if(!f){
		cout << n;
	}
	return 0;
}
