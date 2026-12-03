//#include<bits/stdc++.h>
//using namespace std;
//int main() {
//	int n;
//	cin >> n;
//	long long a[1005];
//	for (int i = 0; i < n; i++) {
//		cin >> a[i];
//	}
//	long long yc = 0;
//	for (int i = 1; i < n; i++) {
//		long long dc = a[i];
//		int j = i - 1;
//		while (a[j] > dc) {
//			a[j + 1] = a[j];
//			yc++;
//			j--;
//		}
//		a[j + 1] = dc;
//	}
//	for (int i = 0; i < n; i++) {
//		if (i != 0) {
//			cout << ' ';
//		}
//		cout << a[i];
//	}
//	cout << '\n' << yc;
//	return 0;
//}
