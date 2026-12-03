//#include<bits/stdc++.h>
//using namespace std;
//int main() {
//	char a[1000];
//	fgets(a, sizeof(a), stdin);
//	char* p = a;
//	char* q = a;
//	int f = 1;
//	int c = 0;
//	int qs = 0;
//	while (*p != '\0') {
//		if (c == f) {
//			int h = 0;
//			for (int i = qs; i < p - a; i++) {
//				if(i != qs){
//					h = 1;
//				}
//				cout << a[i];
//			}
//			if(h){
//				cout << endl;
//			}
//			p = q;
//			qs = p - a;
//			f++;
//			c = 0;
//		}
//		if (*q == ' ') {
//			c++;
//		}
//		p++;
//		q++;
//	}
//	for(int i = qs;i < p - a;i++){
//		cout << a[i];
//	}
//	cout << endl;
//	return 0;
//}
//#include<bits/stdc++.h>
//using namespace std;
//int main(){
//	char a[1000];
//	fgets(a,sizeof(a),stdin);
//	char* p = a;
//	int c = 0;
//	int f = 1;
//	char* q = a;
//	int l = 0;
//	while(*p != '\0'){
//		if(c == f){
//			*q = '\0';
//			printf("%s\n",a);
//			p = q + 1;
//			q = p;
//			c = 0;
//			f++;
//		}
//		else if(*q == ' '){
//			c++;
//		}
//		q++;
//		p++;
//	}
//	return 0;
//}
#include<bits/stdc++.h>
using namespace std;
char* p;
char* q;
int dl(int n, char a[]) {
	p = a;
	q = a;
	int c = 0;
	int qs;
	if (c == n) {
		int h = 0;
		for (int i = qs; i < p - a; i++) {
			if (i != qs) {
				h = 1;
			}
			cout << a[i];
		}
		if (h) {
			cout << endl;
		}
		p = q;
		qs = p - a;
		n++;
		c = 0;
	}
	if (*q == ' ') {
		c++;
	}
	p++;
	q++;
	if(*p != '\0'){
		return dl(n,p);
	}
}
int main() {
	char a[1000];
	fgets(a, sizeof(a), stdin);
	dl(1,a);
	return 0;
}
