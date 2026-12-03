//#include<bits/stdc++.h>
//using namespace std;
//struct A {
//	int s;
//	int e;
//	int t;
//};
//int main() {
//	A a[1000];
//	int n;
//	cin >> n;
//	for (int i = 0; i < n; i++) {
//		cin >> a[i].s >> a[i].e;
//		a[i].t = a[i].e - a[i].s;
//	}
////		int j = 0;
////		int i = 0;
////		while (j != i) {
////			int j = 0;
////			if (a[j].t == a[i].t) {
////				continue;
////			} else if (a[j].t > a[i].t) {
////				swap(a[j].t, a[i].t);
////			}
////			j++;
////			i++;
////		}
//	for (int i = 0; i < n - 1; i++) {
//		for (int j = 0; j < n - 1 - i; j++) {
//			if (a[j].t < a[j + 1].t) {
//				A aa = a[j];
//				a[j] = a[j + 1];
//				a[j + 1] = aa;
//			}
//		}
//	}
////	for (int i = 0; i < n; i++) {
////		cout << a[i].e << ' ' << a[i].s << ' ' << a[i].t << endl;
////	}
////
//	return 0;
//}
