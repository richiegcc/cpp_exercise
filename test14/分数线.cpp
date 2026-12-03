#include<bits/stdc++.h>
using namespace std;
struct fr{
	int rs;
	int bh;
};
int main(){
	fr a[10000];
	int m,x,y;
	cin >> m;
	for(int i = 0;i < m;i++){
		cin >> a[i].rs;
		a[i].bh = i + 1;
	}
	cin >> x >> y;
	for(int i = 0;i < m;i++){
		int j = 0;
		int dc = 0,xc = 0;
		while(j < 5){
		if(a[j].bh < i){
			xc += a[j].rs;
		}else if(a[j].bh >= i){
			dc += a[j].rs;
		}
		j++;
		}
		if((dc >= x && dc <= y) && (xc >= x && xc <= y)){
			cout << i;
			return 0;
		}
	}
	cout << 0;
	return 0;
}
