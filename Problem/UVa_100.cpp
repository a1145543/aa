#include<iostream>
using namespace std;
int alg(int n) {
	int count = 1;
	while (n != 1) {
		if (n % 2 != 0) {
			n = n * 3 + 1;
			count++;
		}
		else {
			n = n / 2;
			count++;
		}
	}
	return count;
}
int main() {
	int i, j;
	while (cin >> i >> j) {
		cout << i << " " << j << " ";
		if (i > j) {
			swap(i, j);
		}
		int max = 0;
		for (int k = i; k <= j; k++) {
			if (max < alg(k)) {
				max = alg(k);
			}
		}
		cout << max << endl;
	}
}