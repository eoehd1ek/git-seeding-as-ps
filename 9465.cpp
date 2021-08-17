#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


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
	while (tc--) {
		int n;
		cin >> n;
		vector<vector<int>> arr(2, vector<int>(n + 1, 0));
		vector<vector<int>> dp(2, vector<int>(n + 1, 0));
		for (int i = 0; i < 2; i++) {
			for (int j = 1; j <= n; j++) {
				cin >> arr[i][j];
			}
		}

		dp[0][1] = arr[0][1];
		dp[1][1] = arr[1][1];

		// dp
		for (int j = 2; j <= n; j++) {
			for (int i = 0; i < 2; i++) {
				dp[i][j] = dp[!i][j - 1] + arr[i][j];
				dp[i][j] = max(dp[i][j], dp[i][j - 2] + arr[i][j]);
				dp[i][j] = max(dp[i][j], dp[!i][j - 2] + arr[i][j]);
			}
		}

		int ans = dp[0][n];
		ans = max(ans, dp[1][n]);
		
		cout << ans << "\n";
	}

	return 0;
}