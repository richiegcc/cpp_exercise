#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,i;
	cin >> n >> i;
	for(int k = 0;1;k++){
		int cc = k * n + i;
		int f = 1;
		for(int j = 0;j < n;j++){
			if(cc % (n - 1) != 0){
				f = 0;
				break;
			}
			cc = cc / (n - 1) * n + i;
		}
		if(f == 1){
			cout << cc;
			return 0;
		}
	}
	return 0;
}
