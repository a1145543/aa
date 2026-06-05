#include<iostream>
#include<vector>
#define int long long
using namespace std;
signed main() {
	int T;
	int Case = 1;
	cin >> T;
	while (T--) {
		int a, b, c, d;//(x1,y1),(x2,y2)
		cin >> a >> b >> c >> d;
		int sum1 = a + b;//如果是3,用算法到2
		int sum2 = c + d;
		int total_1 = sum1 * (sum1 + 1) / 2 + a;//從(0,0)開始再相減
		int total_2 = sum2 * (sum2 + 1) / 2 + c;
		int dif = total_2 - total_1;
		cout << "Case " << Case << ": " << dif << endl;
		Case++;
	}
}//