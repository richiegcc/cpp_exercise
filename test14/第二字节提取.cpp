#include<bits/stdc++.h>
using namespace std;
int main(){
	unsigned int a = pow(2,31) - 1;
	unsigned int b;
//	cin >> a;
	b = a;
	unsigned int c = a;
	a >>= 8;
	a <<= 24;
	a >>= 24;
	cout << a << endl;
	b >>= 8;
	b &= 255;
	cout << b << endl;
	unsigned char* p = (unsigned char*)&c;
	p++;
	printf("%p %p %u %c\n",&c,p,*p,*p);
	unsigned int d = (unsigned int)*p;
	cout << d << endl << endl;
	unsigned int e = -1;
	printf("%u\n\n",e);
	printf("%d\n",(pow(2,31) - 1) + 2);
	printf("%d",(0 - (pow(2,31) - 1)) - 1);
	return 0;
}
