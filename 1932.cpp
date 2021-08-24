#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<vector<int>> arr(501);
vector<vector<int>> dp(501);

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, t;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < i; j++) {
			cin >> t;
			arr[i].push_back(t);
		}
	}

	dp[1].push_back(arr[1][0]);

	for (int i = 2; i <= n; i++) {
		for (int j = 0; j < arr[i].size(); j++) {
			if (j == 0) {
				dp[i].push_back(dp[i - 1][0] + arr[i][0]);
			}
			else if (j == arr[i].size() - 1) {
				dp[i].push_back(dp[i - 1][j-1] + arr[i][arr[i].size() - 1]);
			}
			else {
				dp[i].push_back(max(dp[i - 1][j - 1] + arr[i][j], dp[i - 1][j] + arr[i][j]));
			}
		}
	}

	int ans = 0;
	for (int i = 0; i < dp[n].size(); i++) {
		ans = max(ans, dp[n][i]);
	}

	cout << ans;

	return 0;
}