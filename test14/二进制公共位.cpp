#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;
	int a[10000];
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int b[10000];
	int k = a[0];
	for (int i = 1; i < n; i++) {
		k = k & a[i];
//		cout << k << endl;
	}
	int j = 0;
	while (k > 0) {
		b[j] = k % 2;
		k /= 2;
		j++;
	}
	int cc = 0;
	for(int i = 0;i < j;i++){
//		cout << b[i] << endl;
		if(b[i] == 1){
			cc++;
		}
	}
	cout << cc;
	return 0;
}
