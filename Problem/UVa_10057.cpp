#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main() {
	int n;
	while (cin >> n) {
		vector<int>arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}
		sort(arr.begin(), arr.end());
		int mid = (n - 1) / 2;
		cout << arr[mid] << " ";
		if (n % 2 != 0) {
			int same = 0;
			for (int i : arr) {
				if (i == arr[mid]) {
					same++;
				}
			}
			cout << same << " " << "1" << endl;
		}
		else {
			int same = 0;
			for (int i : arr) {
				if (i == arr[mid] || i == arr[mid + 1]) {
					same++;
				}
			}
			int possible_value = arr[mid + 1] - arr[mid] + 1;
			cout << same << " " << possible_value << endl;
		}
	}
}