#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main() {
	int a, b;
	while (cin >> a >> b) {
		if (a == 0 && b == 0) {
			break;
		}
		int carry = 0;
		int ans = 0;
		while (a > 0 || b > 0) {
			int last_a = a % 10;
			int last_b = b % 10;
			int sum = last_a + last_b + carry;
			if (sum >= 10) {
				carry = 1;
				ans++;
			}
			else {
				carry = 0;
			}
			a /= 10;
			b /= 10;
		}
		if (ans == 0) {
			cout << "No carry operation." << endl;
		}
		if (ans == 1) {
			cout << "1 carry operation." << endl;
		}
		if (ans > 1) {
			cout << ans << " carry operations." << endl;
		}
	}
}//