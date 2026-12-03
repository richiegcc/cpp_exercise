#include<bits/stdc++.h>
using namespace std;
bool gz(int a,int b){
	return  a < b;
}
int main(){
	int n1,m1;
	cin >> n1 >> m1;
	int n[10000];
	int m[10000];
	for(int i  = 0;i < n1;i++){
		cin >> n[i];
	}
	for(int i = 0;i < m1;i++){
		cin >> m[i];
	}
	sort(n,n + n1,gz);
	sort(m,m + m1,gz);
	cout << abs(n[0] - m[0]);
	return 0;
}
