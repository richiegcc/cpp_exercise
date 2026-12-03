#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	long long a[10000];
	cin >> n;
	for(int i = 0;i < n;i++){
		cin >>a[i];
	}
	long long c = 0;
	for(int i = 0;i < n;i++){
		for(int j = i + 1;j < n;j++){
			long long b = a[i] + a[j];
			if(b == ((long long)sqrt(b)) * ((long long)sqrt(b))  || b == ((long long)sqrt(b) + 1) * ((long long)sqrt(b) + 1)){
			c++;
			}
		}
	}
	cout << c;
	return 0;
}
