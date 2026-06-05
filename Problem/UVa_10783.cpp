#include<iostream>
using namespace std;
int main() {
	int n;
	int Case = 1;
	cin >> n;
	while (n--) {
		int a, b;
		cin >> a >> b;
		int count = 0;
		for (int i = a; i <= b; i++) {
			if (i % 2 == 1) {
				count += i;
			}
		}
		cout << "Case " << Case++ << ": " << count << endl;
	}
}