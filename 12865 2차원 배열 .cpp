#define	_CRT_SECURE_NO_WARNINGS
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


	int n, m;
	cin >> n >> m;

	// 무게, 가치 쌍 입력
	vector<pair<int, int>> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	vector<vector<int>> dp(n + 1, vector<int>(m + 1));
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= m; j++) {
			int prev_index = j - arr[i].first;
			if (prev_index >= 0) {
				dp[i][j] = max(dp[i - 1][j], dp[i - 1][prev_index] + arr[i].second);
			}
			else {
				dp[i][j] = dp[i - 1][j];
			}
		}
	}

	int result = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= m; j++) {
			result = max(result, dp[i][j]);
		}
	}

	cout << result << "\n";

	return 0;
}