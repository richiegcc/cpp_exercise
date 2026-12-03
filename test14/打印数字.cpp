#include<bits/stdc++.h>
using namespace std;
int main() {
	string b;
	cin >> b;
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < b.size(); j++) {
			if (b[j] == '1') {
				cout << "****.";
			}
			if (i == 0) {
				if (b[j] == '0' || b[j] == '2' || b[j] == '3') {
					cout << ".....";
				}
			}
			else if (i == 1) {
				if (b[j] == '2' || b[j] == '3') {
					cout << "****.";
				}
				if (b[j] == '0') {
					cout << ".***.";
				}
			}
			else if(i == 2){
				if(b[j] == '2' || b[j] == '3'){
					cout << ".....";
				}if(b[j] == '0'){
					cout << "****.";
				}
			}
			else if(i == 3){
				if(b[j] == '0'){
					cout << ".***.";
				}if(b[j] == '2'){
					cout << ".****";
				}if(b[j] == '3'){
					cout << "****.";
				}
			}
			else if(i == 4){
				if(b[j] == '0' || b[j] == '2' || b[j] == '3'){
					cout << ".....";
				}
			}
		}
		cout << endl;
	}
	return 0;
}
