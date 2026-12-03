#include<bits/stdc++.h>
using namespace std;
struct pl{
	string name;
	int se;
};
bool gz(pl a,pl b){
	return a.se > b.se;
}
int main(){
	int n;
	cin >> n;
	pl a[10000];
	for(int i = 0;i < n;i++){
		cin >> a[i].name >> a[i].se;
	}
	sort(a,a + n - 1,gz);
	cout << a[0].name;
	return 0;
}
