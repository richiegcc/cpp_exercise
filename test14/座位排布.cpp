#include<bits/stdc++.h>
using namespace std;
int main() {
	int c = 0, n, a, b;
	string d;
	cin >> n >> a >> b;
	cin >> d;
	if (b == 0 || a == 0) {
		cout << 1;
		return 0;
	}
	int w[10000];
	for (int i = 0; i < n; i++) {
		w[i] = 0;
		if (d[i] == '*') {
			w[i] = -1;
		}
	}
	for (int i = 0; i < n; i++) {
		if (d[i] == '.' && (i != 0 && w[i - 1] == -1)) {
			c++;
			if (a > b) {
				b--;
				w[i] = 1;
			} else {
				a--;
				w[i] = 0;
			}
		}
		if (a == 0 || b == 0) {
			if(a != 0 && d[i] == '.' && (i != 0 && w[i - 1] == 1)){
				c++;
				break;
			}
			if(b != 0 && d[i] == '.' && (i != 0 && w[i - 1] == 0)){
				c++;
				break;
			}
		}
		if (d[i] == '.' && (i != 0 && w[i - 1] == 0)) {
			b--;
			w[i] = 1;
			c++;
		}
		if (d[i] == '.' && (i != 0 && w[i - 1] == 1)) {
			a--;
			w[i] = 0;
			c++;
		}
	}
	cout << c;
	return 0;
}
