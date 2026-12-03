#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,d;
	int a[10000];
	cin >> n >> d;
	for(int i = 1;i <= d;i++){
		int b;
		cin >> b;
		a[b] += i;
	}
	for(int i = 0;i < n;i++){
		cout << a[i] << ' ';
	}
	return 0;
}
