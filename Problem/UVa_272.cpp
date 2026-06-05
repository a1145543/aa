#include<iostream>
#include<string>
using namespace std;
int main() {
	string s;
	int n = 0;
	while (getline(cin, s)) {	
		for (char c : s) {
			if (c == '"') {
				if (n % 2 == 0) {
					cout << "``";
					n++;
				}
				else {
					cout << "''";
					n++;
				}
			}
			else {
				cout << c;
			}
		}
		cout << endl;
	}
}