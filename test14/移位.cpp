#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	string a;
	cin >> n;
	for(int i = 1;i <= 26;i++){
		a += 'A' + (n - 1 + i) % 26;
	}
	for(int i = 0;i < 26;i++){
		cout << a[i];
	}
	return 0;
}
