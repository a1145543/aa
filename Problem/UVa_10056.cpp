#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main() {
	int T;
	cin >> T;
	while (T--) {
		int n, i;//幾個人,第i個人獲勝的機率
		double p;//機率
		cin >> n >> p >> i;
		if (p < 1e-9 ) {
			cout << 0.0000 << endl;
			continue;
		}
		double a = pow(1 - p, i - 1) * p;
		double r = 1 - (pow(1 - p, n));
		cout << fixed << setprecision(4) << a / r << endl;//輸出小數點後4位(fixed可以確保是小數點後)
	}
}