#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin >> t;
	for(int i = 0;i < t;i++){
		int n,a[10000],f = 0;
		cin >> n;
		for(int i = 0;i < n;i++){
			cin >> a[i];
		}
		for(int i = 0;i < n;i++){
			int j = 0;
			int k = i + 1;
			int cj = 0;
			int ck = 0;
			while(j <= i){
				cj += a[j];
				j++;
			}
			while(k < n){
				ck += a[k];
				k++;
			}
			if(cj == ck){
				f = 1;
			}
		}
		if(f){
			cout << "Yes" << endl;
		}else{
			cout << "No" << endl;
		}
	}
	return 0;
}
