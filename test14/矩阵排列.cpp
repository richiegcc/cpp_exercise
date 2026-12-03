#include<bits/stdc++.h>
using namespace std;
int a[100][100];
int main() {
	int n, m;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a[i][j];
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 1; j < m; j++) {
			for (int k = 0; k <= j - 1; k++) {
				if (a[i][k] > a[i][j]) {
					swap(a[i][j], a[i][k]);
				}
			}
		}
	}
	for (int i = 0; i < m; i++) {
		for (int j = 1; j < n; j++) {
			for (int k = 0; k <= j - 1; k++) {
				if (a[j][i] < a[k][i]) {
					swap(a[j][i], a[k][i]);
				}
			}
		}
	}
	cout << endl;
	for(int i = 0;i < n;i++){
		for(int j = 0;j < m;j++){
			cout << a[i][j] << ' ';
		}
		cout << endl;
	}
	return 0;
}
