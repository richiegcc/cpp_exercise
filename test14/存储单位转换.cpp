#include <bits/stdc++.h>
using namespace std;
int main() {
	long long n;
	cin >> n;
	double nn = (double)n;
	char* dw = "B";
	if (nn >= 1024) {
		nn /= 1024.0;
		dw = "KB";
	}
	if (nn >= 1024) {
		nn /= 1024.0;
		dw = "MB";
	}
	if (nn >= 1024) {
		nn /= 1024.0;
		dw = "GB";
	}
	if (nn >= 1024) {
		nn /= 1024.0;
		dw = "TB";
	}
	printf("%.2f %s", nn, dw);
	return 0;
}
