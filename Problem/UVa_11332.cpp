#include<iostream>
using namespace std;
int main() {
	int n;
	while (cin >> n && n != 0) {
		if (n < 10) {
			cout << n << endl;
		}
		else {
			while (n >= 10) {
				int digit_sum = 0;
				while (n > 0) {
					digit_sum += n % 10;
					n /= 10;
				}
				n = digit_sum;
			}
			cout << n << endl;
		}
	}
}