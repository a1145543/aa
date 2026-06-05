#include<iostream>
#include<vector>
#include<set>//自動去重複且自動排序
using namespace std;
//五跟六不算罷工
int main() {
	int T;//case
	cin >> T;
	while (T--) {
		int n, p;//days,parties
		cin >> n;
		cin >> p;
		set<int>same;
		for (int i = 0; i < p; i++) {
			int day;
			cin >> day;
			int re = day;//記錄幾天罷工一次
			for (int j = day; j <= n; j += re) {//直接寫for(int j=day; j<=n; j+=day)
				if (j % 7 != 0 && j % 7 != 6) {
					same.insert(j);//insert會自動處理重複
				}
			}
		}
		cout << same.size() << endl;
	}
}