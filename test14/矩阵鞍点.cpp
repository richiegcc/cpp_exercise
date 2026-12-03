#include<bits/stdc++.h>
using namespace std;
int main() {
	int a[100][100];
	int n, m;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a[i][j];
		}
	}
	int f = 1;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			int hm = 0;
			for(int y = 0;y < m;y++){
				if(a[i][y] > a[i][j]){
					hm = 1;
				}
			}
			if(hm != 0){
				continue;
			}
			int li = 0;
			for (int x = 0; x < n; x++) {
				if (a[x][j] < a[i][j]) {
					li = 1;
				}
			}
			if (li == 0) {
				cout << i + 1 << ' ' << j + 1 << ' ' << a[i][j] << endl;
				f = 0;
			}
		}
	}
	if(f){
		cout << "NONE";	
	}
	return 0;
}
