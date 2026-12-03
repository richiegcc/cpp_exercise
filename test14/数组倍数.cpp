#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;
	cin >> t;
	for (int i = 0; i < t; i++) {
		int n, a[10000], f = 1;
		cin >> n;
		for (int j = 0; j < n; j++) {
			cin >> a[j];
		}
		for (int j = 0; j < n; j++) {
			if (f == 0) {
				f = 1;
			}
			for (int i = 0; i < n; i++) {
				if (a[j] % a[i] != 0) {
					f = 0;
				}
			}
		}
		if (f) {
			cout << "Yes" << endl;
		} else {
			cout << "No" << endl;
		}
	}
	return 0;
}
