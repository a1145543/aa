#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main() {
	int N;
	cin >> N;
	while (N--) {
		int r;
		cin >> r;
		vector<int>num(r);
		for (int i = 0; i < r; i++) {
			cin >> num[i];
		}
		sort(num.begin(), num.end());
		int mid = num[(r - 1) / 2];
		int count = 0;
		for (int i = 0; i < r; i++) {
			count = count + abs(num[i] - mid);
		}
		cout << count << endl;
	}
}//