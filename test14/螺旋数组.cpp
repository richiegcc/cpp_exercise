////#include<bits/stdc++.h>
////using namespace std;
////int main() {
////	int n, m;
////	cin >> n >> m;
////	int a[1000][1000];
////	for (int i = 0; i < n; i++) {
////		for (int j = 0; j < m; j++) {
////			cin >> a[i][j];
////		}
////	}
////	int s = 0,x = n,z = 0,y = m;
////	for (int i = 0; i < n; i++) {
////		for (int j = 0; j < m; j++) {
////			if(s <= x){
////				cout << a[i][j - 1] << ' ';
////			}
////			else if(z <= y){
////				cout << a[i - 1][j] << ' ';
////			}
////		}
////	}
////	return 0;
////}
//#include<bits/stdc++.h>
//using namespace std;
//int main() {
//    int n, m;
//    cin >> n >> m;
//    int a[100][100];
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < m; j++) {
//            cin >> a[i][j];
//        }
//    }
//    int s = 0, x = n - 1, z = 0, y = m - 1;
//    while (s <= x && z <= y) {
//        for (int j = z; j <= y; j++) {
//            cout << a[s][j] << ' ';
//        }
//        s++;
//        for (int i = s; i <= x; i++) {
//            cout << a[i][y] << ' ';
//        }
//        y--;
//        if (s <= x) {
//            for (int j = y; j >= z; j--) {
//                cout << a[x][j] << ' ';
//            }
//            x--;
//        }
//        if (z <= y) {
//            for (int i = x; i >= s; i--) {
//                cout << a[i][z] << ' ';
//            }
//            z++;
//        }
//    }
//    return 0;
//}
