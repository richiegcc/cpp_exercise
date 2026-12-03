#include<bits/stdc++.h>
using namespace std;
int main() {
	int a[100][100], dp[100][100], m, n;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a[i][j];
			dp[i][j] = {0};
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if(a[i + 1][j] == 0){
				dp[i + 1][j]++;
			}
			if(a[i][j + 1] == 0){
				dp[i][j + 1]++;
			}
		}
	}
	int cc;
	for(int i = 0;i < n;i++){
		for(int j = 0;j < n;j++){
			cc += dp[i][j];
		}
	}
	cout << cc;
	return 0;
}
