#include<bits/stdc++.h>
using namespace std;
int main() {
	char a[10000];
	cin >> a;
	char* p = a;
	string b;
	for (int i = 0; *p != '\0'; i++) {
		b = "";
		while (*p != '\0') {
			if (*p == ',') {
				p++;
				break;
			}
			b += *p;
			p++;
		}
//		cout << b << endl << endl;
		if (b.size() > 12 || b.size() < 6) {
			continue;
		}
		int l = 0, u = 0, d = 0, t = 0, tt = 1;
		for (int j = 0; j < b.size(); j++) {
			if (b[j] >= 'A' && b[j] <= 'Z') {
				u = 1;
			} else if (b[j] == '@' || b[j] == '!' || b[j] == '#' || b[j] == '$') {
				t = 1;
			} else if (b[j] >= 'a' && b[j] <= 'z') {
				l = 1;
			} else if (b[j] >= '0' && b[j] <= '9') {
				d = 1;
			} else if (b[j] != '@' && b[j] != '!' && b[j] != '#' && b[j] != '$') {
				tt = 0;
			} else {
				continue;
			}
		}
		if ((l || u)&& (l || d) && (u || d) && (t && tt)) {
//			cout << l << d << u << t;
			cout << b << endl;
		}
	}
	return 0;
}
