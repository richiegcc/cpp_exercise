#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;
	cin >> t;
	int f = 0, k = 0, h = 0;
	for (int i = 0; i < t; i++) {
		string a, b, c;
		cin >> a;
		cin >> b;
		cin >> c;
		char d[4];
		if (a[1] == '>') {
			//A>B AB  C>B ACB
			d[0] = a[0];
			d[1] = a[2];
			f = 1;
		} else if (a[1] == '<') {
			d[0] = a[2];
			d[1] = a[0];
			f = 1;
		} else if (b[1] == '>' && !f) {
			d[0] = b[0];
			d[1] = b[2];
		} else if (b[1] == '<' && !f) {
			d[0] = b[2];
			d[1] = b[0];
		} else if (c[1] == '>' && !f) {
			d[0] = c[0];
			d[1] = c[2];
		} else if (c[1] == '<' && !f) {
			d[0] = c[2];
			d[1] = c[0];
		}
	}else if (a[1] == '<') {
				d[0] = a[2];
				d[1] = a[0];
				f = 1;
			} else if (b[1] == '>' && !f) {
				d[0] = b[0];
				d[1] = b[2];
			} else if (b[1] == '<' && !f) {
				d[0] = b[2];
				d[1] = b[0];
			} else if (c[1] == '>' && !f) {
				d[0] = c[0];
				d[1] = c[2];
			} else if (c[1] == '<' && !f) {
				d[0] = c[2];
				d[1] = c[0];
			}
		}
	return 0;
}
