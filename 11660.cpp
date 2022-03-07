#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<vector<int>> ans(1025, vector<int>(1025, 0));

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m;
	cin >> n >> m;

	int t;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cin >> t;
			ans[i][j] = ans[i][j - 1] + t;
		}
	}

	int x1, y1, x2, y2;
	for (int k = 0; k < m; k++) {
		cin >> x1 >> y1 >> x2 >> y2;

		int sum = 0;
		for (int i = x1; i <= x2; i++) {
			sum += ans[i][y2] - ans[i][y1 - 1];
		}

		cout << sum << "\n";
	}

	return 0;
}