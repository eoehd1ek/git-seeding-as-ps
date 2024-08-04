#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n, m;
		cin >> n >> m;
		vector<vector<char>> target(n, vector<char>(m));
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < m; ++j) {
				cin >> target[i][j];
			}
		}

		int x, y;
		cin >> x >> y;
		vector<vector<char>> board(x, vector<char>(y));
		for (int i = 0; i < x; ++i) {
			for (int j = 0; j < y; ++j) {
				cin >> board[i][j];
			}
		}

		int result = 0;
		for (int i = 0; i < x; ++i) {
			for (int j = 0; j < y; ++j) {
				if (target[0][0] != board[i][j]) continue;

				bool flag = true;
				for (int addi = 0; addi < n; ++addi) {
					for (int addj = 0; addj < m; ++addj) {
						if (i + addi >= x || j + addj >= y) {
							flag = false;
							break;
						}
						if (target[addi][addj] != board[i + addi][j + addj]) {
							flag = false;
							break;
						}
					}
					if (!flag) break;
				}
				result += flag;
			}
		}
		cout << result << "\n";
	}

	return 0;
}