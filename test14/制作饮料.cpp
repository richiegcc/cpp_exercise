#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,k,i,c,d,p,v1,p1;
	cin >> n >> k >> i >> c >> d >> p >> v1 >> p1;
	int d1 = c * d;
	int k1 = k * i;
	int cc = 0;
	while(p > 0 && d1 > 0 && k1 > 0){
		c++;
		p -= p1;
		d1--;
		k1 -= v1;
	}
	cout << c;
}
