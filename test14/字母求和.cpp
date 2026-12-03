#include<bits/stdc++.h>
using namespace std;
int main() {
	string a;
	int n;
	int c = 0;
	cin >> n;
	cin >> a;
	for(int i = 0;i < n;i++){
		if(a[i] >= 'a' && a[i] <= 'z'){
			c += a[i] -'a' + 1;
		}else if(a[i] >= 'A' && a[i]  <= 'Z'){
			c += 0 - a[i];
		}
	}
	cout << c;
	return 0;
}
