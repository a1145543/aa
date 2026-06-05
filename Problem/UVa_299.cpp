#include<iostream>
#include<vector>
using namespace std;
int main() {
	int n;
	cin >> n;
	while (n--) {
		int l;
		int time = 0;
		cin >> l;
		vector<int>length(l);
		for (int i = 0; i < l; i++) {
			cin >> length[i];
		}
		for (int i = 0; i < l; i++) {
			for (int j = 0; j < l - 1; j++) {
				if (length[j] > length[j + 1]) {
					swap(length[j], length[j + 1]);
					time++;
				}
			}
		}
		cout << "Optimal train swapping takes " << time << " swaps." << endl;
	}
}