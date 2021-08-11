#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	
	vector<vector<string>> dp(12);
	dp[1] = { "1" };
	dp[2] = { "1+1", "2" };
	dp[3] = { "1+1+1", "1+2", "2+1", "3" };

	for (int i = 4; i < 12; i++) {
		for (int j = 0; j < dp[i - 1].size(); j++) {
			dp[i].push_back(dp[i - 1][j] + "+1");
		}

		for (int j = 0; j < dp[i - 2].size(); j++) {
			dp[i].push_back(dp[i - 2][j] + "+2");
		}

		for (int j = 0; j < dp[i - 3].size(); j++) {
			dp[i].push_back(dp[i - 3][j] + "+3");
		}

		sort(dp[i].begin(), dp[i].end());
	}

	int n, m;
	cin >> n >> m;

	if (dp[n].size() < m) {
		cout << -1;
	}
	else {
		cout << dp[n][m-1];
	}

	return 0;
}