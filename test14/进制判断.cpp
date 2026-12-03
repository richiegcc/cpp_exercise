#include<bits/stdc++.h>
using namespace std;
int main() {
	int r = 0, b = 0, s = 0, l = 0, fl = 1;
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		r = 0;
		b = 0;
		s = 0;
		fl = 1;
		string a;
		cin >> a;
		char maxx = '0';
		for (int j = 0; j < a.size(); j++) {
			for (int k = j; k < a.size(); k++) {
				if (a[k] > maxx) {
					maxx = a[k];
				}
			}
				if (maxx <= '7') {
					b = 1;
				}
				if (maxx <= '1') {
					r = 1;
				}
				if (maxx <= '9') {
					s = 1;
				}
				if (maxx <= 'F') {
					l = 1;
				}
				if(maxx > 'F'){
					l = 0;
				}
		}
		cout << r << ' ' << b << ' ' << s << ' ' << l << endl;
	}
	return 0;
}
