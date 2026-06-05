#include<iostream>
#include<string>
using namespace std;
int main() {
	long long fib[40];
	fib[0] = 1;
	fib[1] = 1;
	for (int i = 2; i < 40; i++) {
		fib[i] = fib[i - 1] + fib[i - 2];
	}
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;
		cout << num << " = ";
		string s;
		bool check = false;
		for (int j = 39; j >= 1; j--) {
			if (num >= fib[j]) {
				s += "1";
				num -= fib[j];
				check = true;
			}
			else if(num < fib[j] && check) {
				s += "0";
			}
			else {
				continue;
			}
		}
		cout << s << " (fib)" << endl;
	}
}