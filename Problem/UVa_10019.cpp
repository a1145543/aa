#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
int de_to_bicount(int n) {
	int count = 0;
	while (n > 0) {
		if (n % 2 == 1) {
			count++;
		}
		n /= 2;
	}
	return count;
}
int hexa_to_bicount(int n) {
	int count = 0;
	while (n > 0) {
		int digit = n % 10;
		count += de_to_bicount(digit);
		n /= 10;
	}
	return count;
}
int main() {
	int T;
	cin >> T;
	while (T--) {
		int n;
		cin >> n;
		int a = de_to_bicount(n);
		int b = hexa_to_bicount(n);
		cout << a << " " << b << endl;
	}
}