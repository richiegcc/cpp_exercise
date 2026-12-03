#include<bits/stdc++.h>
using namespace std;
struct h{
	int x;
	int y;
};
bool gz(h a,h b){
	return a.x < b.x;
}
int main(){
	int n,x0;
	cin >> n >> x0;
	int a[10000];
	h b[10000];
	for(int i = 0;i < n;i++){
		cin >> a[i];
	}
	for(int i = 0;i < n;i++){
		b[i].x = abs(x0 - a[i]);
		b[i].y = a[i];
	}
	sort(b,b + n,gz);
	int c = 0;
	for(int i = 0;i < n - 1;i++){
		if(i == 0){
			//12 7 1  2 + 5 = 7
			c += b[i].x;
			continue;
		}
			c += b[i - 1].y - b[i].y;
	}
	cout << c;
	return 0;
}
