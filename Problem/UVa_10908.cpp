#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;
	cin >> t;
	while (t--) {
		int m, n, q;
		cin >> m >> n >> q;
		cout << m << " " << n << " " << q << endl;

		char field[105][105];
		for (int i = 0; i < m; i++) {
			cin >> field[i];
		}

		while (q--) {
			int r, c;
			cin >> r >> c;
			int length = 1;
			char center = field[r][c];
			bool possible = true;
			while (possible) {
				if (r - length < 0 || r + length >= m || c - length < 0 || c + length >= n) {
					break;
				}
				for (int i = r - length; i <= r + length; i++) {
					for (int j = c - length; j <= c + length; j++) {
						if (field[i][j] != center) {
							possible = false;
							break;
						}
					}
					if (!possible) {
						break;
					}
				}
				if (possible) {
					length++;
				}
			}
			cout << 2 * (length - 1) + 1 << endl;
		}
	}
}