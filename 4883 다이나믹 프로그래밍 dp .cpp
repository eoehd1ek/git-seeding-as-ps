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


	int tc = 1;
	while (true) {
		int n;
		cin >> n;
		if (n == 0)break;

		vector<vector<int>> arr(n + 1, vector<int>(3));
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j < 3; j++) {
				cin >> arr[i][j];
			}
		}

		vector<vector<int>> dp(n + 1, vector<int>(3, INF));
		dp[1][0] = INF;
		dp[1][1] = arr[1][1];
		dp[1][2] = arr[1][1] + arr[1][2];

		dp[2][0] = dp[1][1] + arr[2][0];
		dp[2][1] = min({ dp[1][1], dp[2][0], dp[1][2] }) + arr[2][1];
		dp[2][2] = min({ dp[1][1], dp[1][2], dp[2][1] }) + arr[2][2];

		for (int i = 3; i <= n; i++) {
			dp[i][0] = min({ dp[i - 1][0], dp[i - 1][1] }) + arr[i][0];
			dp[i][1] = min({ dp[i - 1][0], dp[i - 1][1], dp[i - 1][2], dp[i][0] }) + arr[i][1];
			dp[i][2] = min({ dp[i - 1][1], dp[i - 1][2], dp[i][1] }) + arr[i][2];
		}

		cout << tc++ << ". " << dp[n][1] << "\n";
	}

	return 0;
}