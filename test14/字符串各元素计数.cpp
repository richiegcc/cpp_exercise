#include<bits/stdc++.h>
using namespace std;
int main(){
	string a;
	getline(cin,a);
	int n = a.size();
	int c = 0;
	int uc = 0;
	int lc = 0;
	int dc = 0;
	for(int i = 0;i < n;i++){
		if(isdigit(a[i])){
			c += a[i];
			dc++;
		}else if(islower(a[i])){
			c += a[i];
			lc++;
		}else if(isupper(a[i])){
			c += a[i];
			uc++;
		}
	}
	cout << uc << ' ' << lc << ' ' << dc << ' ' << c;
	return 0;
}
