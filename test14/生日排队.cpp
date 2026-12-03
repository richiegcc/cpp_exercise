#include<bits/stdc++.h>
using namespace std;
bool gz(int a, int b) {
	return a > b;
}
bool gz2(int a,int b){
	return a < b;
}
int main() {
	int n;
	int a[100000];
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a, a + n, gz);
	if (n <= 3) {
		sort(a, a + n, gz2);
		for (int i = 0; i < n; i++) {
			cout << a[i] << ' ';
		}
		return 0;
	}
//	for (int i = 0; i < n; i++) {
//		cout << a[i] << ' ';
//	}
//	cout << endl;
	int b[10000];
	b[n / 2] = a[0];
	int k = 0;
	for (int i = 1; i <= n; i++) {
		b[n / 2 - i] = a[0 + i + k];
		b[n / 2 + i] = a[0 + i + 1 + k];
		k++;
	}
	for (int i = 0; i < n; i++) {
		cout << b[i] << ' ';
	}
	return 0;
}
