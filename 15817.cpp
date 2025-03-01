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


	int n, x;
	cin >> n >> x;
	vector<pair<int, int>> arr(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}

	vector<vector<int>> dp(n + 1, vector<int>(x + 1));
	dp[0][0] = 1;
	// i = 파이프
	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= arr[i].second; ++j) {
			const int width = arr[i].first * j;
			// k = dp 값
			for (int k = x; k > 0; --k) {
				int prev_index = k - width;
				if (prev_index < 0) break;
				dp[i][k] += dp[i - 1][prev_index];
			}
		}
		for (int k = 0; k <= x; ++k) {
			dp[i][k] += dp[i - 1][k];
		}
	}
	int result = dp[n][x];
	cout << result << "\n";

	/*for (int i = 0; i <= x; ++i) {
		cout << i << ": " << dp[n][i] << "\n";
	}*/

	return 0;
}