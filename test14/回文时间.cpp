#include<bits/stdc++.h>
using namespace std;
int main() {
	string a;
	cin >> a;
	if (a[0] == '2'&& a[1] == '3' && a[3] == '5' && a[4] == '9') {
		cout << "00" << ':' << "00";
		return 0;
	}
	int b = ((a[0] - '0') * 10) + ((a[1] - '0') + 1);
	int c = ((a[3] - '0') * 10) + ((a[4] - '0') + 1);
	for (int i = 0; 1; i++) {
		if (c == 60) {
			b++;
			c = 0;
		}
		if (c / 10 == b % 10 && c % 10 == b / 10) {
			cout << b << ':' << c;
			break;
		} else if (b == 23 && c == 59) {
			cout << "00" << ':' << "00";
			break;
		} else {
			c++;
		}
	}
	return 0;
}
