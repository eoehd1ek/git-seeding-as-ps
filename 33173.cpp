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


	int n, m, k;
	cin >> n >> m >> k;
	vector<vector<int>> arr(n + 2, vector<int>(m + 2));
	vector<vector<bool>> masked(n + 2, vector<bool>(m + 2));
	for (int i = 0; i < k; ++i) {
		int cmd;
		cin >> cmd;
		if (cmd == 1) {
			int x, y, c;
			cin >> x >> y >> c;
			if (!masked[x][y]) {
				arr[x][y] = c;
			}
			if (!masked[x + 1][y]) {
				arr[x + 1][y] = c;
			}
			if (!masked[x][y + 1]) {
				arr[x][y + 1] = c;
			}
			if (!masked[x + 1][y + 1]) {
				arr[x + 1][y + 1] = c;
			}
		}
		else if (cmd == 2) {
			int x, y;
			cin >> x >> y;
			masked[x][y] = true;
			masked[x + 1][y] = true;
			masked[x][y + 1] = true;
			masked[x + 1][y + 1] = true;
		}
	}

	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= m; ++j) {
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}

	return 0;
}