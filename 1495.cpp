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


	int n, s, m;
	cin >> n >> s >> m;
	vector<vector<bool>> dp(n + 1, vector<bool>(m + 1));
	dp[0][s] = true;
	for (int i = 1; i <= n; ++i) {
		int x;
		cin >> x;
		for (int j = 0; j <= m; ++j) {
			if (dp[i - 1][j] == false) continue;

			int next_up = j + x;
			if (next_up <= m) {
				dp[i][next_up] = true;
			}
			int next_down = j - x;
			if (next_down >= 0) {
				dp[i][next_down] = true;
			}
		}
	}

	int result = -1;
	for (int i = m; i >= 0; --i) {
		if (dp[n][i]) {
			result = i;
			break;
		}
	}
	cout << result << "\n";

	return 0;
}