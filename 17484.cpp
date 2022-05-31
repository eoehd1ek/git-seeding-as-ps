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

	vector<vector<int>> arr(n, vector<int>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(3, INF)));
	for (int j = 0; j < m; j++) {
		for (int k = 0; k < 3; k++) {
			dp[0][j][k] = arr[0][j];
		}
	}

	for (int i = 1; i < n; i++) {
		dp[i][0][0] = min({ dp[i][0][0], dp[i - 1][1][1] + arr[i][0], dp[i - 1][1][2] + arr[i][0] });
		dp[i][0][1] = min({ dp[i][0][1], dp[i - 1][0][0] + arr[i][0], dp[i - 1][0][2] + arr[i][0] });

		for (int j = 1; j < m - 1; j++) {
			dp[i][j][0] = min({ dp[i][j][0] , dp[i - 1][j + 1][1] + arr[i][j], dp[i - 1][j + 1][2] + arr[i][j] });
			dp[i][j][1] = min({ dp[i][j][1] , dp[i - 1][j][0] + arr[i][j], dp[i - 1][j][2] + arr[i][j] });
			dp[i][j][2] = min({ dp[i][j][2] , dp[i - 1][j - 1][0] + arr[i][j], dp[i - 1][j - 1][1] + arr[i][j] });
		}

		dp[i][m - 1][1] = min({ dp[i][m - 1][1], dp[i - 1][m - 1][0] + arr[i][m - 1], dp[i - 1][m - 1][2] + arr[i][m - 1] });
		dp[i][m - 1][2] = min({ dp[i][m - 1][2], dp[i - 1][m - 2][0] + arr[i][m - 1], dp[i - 1][m - 2][1] + arr[i][m - 1] });
	}

	int result = INF;
	for (int j = 0; j < m; j++) {
		for (int k = 0; k < 3; k++) {
			result = min(result, dp[n - 1][j][k]);
		}
	}

	cout << result << "\n";

	return 0;
}