#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,k;
	int a[10000];
	cin >> n >> k;
	for(int i = 0;i < n;i++){
		cin >> a[i];
	}
	int s = a[k - 1];
	int c = 0;
	for(int i = 0;i < n;i++){
		if(a[i] >= s && a[i] > 0){
			c++;
		}
	}
	cout << c;
	return 0;
}
