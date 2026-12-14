#define MYDEBUG
#ifdef MYDEBUG
#define LOG(fmt,...) printf("[DE] LINE : %d - " fmt,__LINE__,##__VA_ARGS__)
#else
#define LOG(fmt,...) (void(0))
#endif
#include<bits/stdc++.h>
using namespace std;
int fns(int c, int n,int n1,int n2) {
	if (n <= 2) {
		return 1;
	}
	if (c >= n) {
		return n1;
	} else {
		int n3 = n1;
		n1 += n2;
		n2 = n3;
		return fns(c + 1, n,n1,n2);
	}
}
int main() {
	int n;
	cin >> n;
	LOG("%d", fns(1, n,1,0));
	return 0;
}
