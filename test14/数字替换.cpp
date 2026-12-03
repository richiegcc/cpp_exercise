#include<bits/stdc++.h>
using namespace std;
int main(){
	long long n,a[100000],k;
	cin >> n >> k;
	for(long long i = 0;i < n;i++){
		cin >> a[i];
	}
	long long maxx = a[n - 1];
	long long minn = a[0];
	for(long long i = 0;i < n;i++){
		maxx = max(a[i],maxx);
		minn = min(a[i],minn);
	}
	for(long long i = 0;i < n;i++){
		if(a[i] > k){
			a[i] = maxx;
		}
		else if(a[i] < k){
			a[i] = minn;
		}
	}
	for(long long i = 0;i < n;i++){
		cout << a[i] << ' ';
	}
	return 0;
}
