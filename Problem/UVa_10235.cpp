#include<iostream>
#include<string>
#include<algorithm>
#include<bits/stdc++.h>
using namespace std;
bool isprime(int n) {
	if (n < 1) {
		return false;
	}
	if (n == 1) {
		return true;
	}
	for (int i = 2; i < n; i++) {
		if (n % i == 0) {
			return false;
		}
	}
	return true;
}
bool emirp(int n) {
	string ori_n = to_string(n);
	string re_n = to_string(n);
	reverse(re_n.begin(), re_n.end());
	if (re_n == ori_n) {
		return false;
	}
	int reverse_n = stoi(re_n);
	return isprime(reverse_n);
}
int main() {
	int n;
	while (cin >> n) {
		if (isprime(n)) {
			if (emirp(n)) {
				cout << n << " is emirp." << endl;
			}
			else {
				cout << n << " is prime." << endl;
			}
		}
		else {
			cout << n << " is not prime." << endl;
		}
	}
}