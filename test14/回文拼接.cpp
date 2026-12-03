#include<bits/stdc++.h>
using namespace std;
bool hw(string a){
	string h;
	string f;
	for(int i = 0;i < a.size();i++){
		h += a[i];
	}
	for(int i = a.size() - 1;i >= 0;i--){
		f += a[i];
	}
	if(h == f){
		return true;
	}else{
		return false;
	}
}
int main(){
	int t;
	cin >> t;
	for(int i = 0;i < t;i++){
		string a;
		bool f = false;
		cin >> a;
		for(int i = 1;i < a.size() - 2;i++){
			string q;
			string h;
			f = false;
			q = a.substr(0,i + 1);
			h = a.substr(i + 1);
			if(hw(h) && hw(q)){
				cout << "Yes" << endl;
				f = true;
				break;
			}
		}
		if(!f){
			cout << "No" << endl;
		}
	}
	return 0;
}
