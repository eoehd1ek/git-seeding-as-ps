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


	const int MOD = 9901;

	int n;
	cin >> n;

	vector<vector<int>> dp(n, vector<int>(3));
	dp[0][0] = 1;
	dp[0][1] = 1;
	dp[0][2] = 1;

	for (int i = 1; i < n; i++) {
		int prev = i - 1;
		dp[i][0] = (dp[prev][0] + dp[prev][1] + dp[prev][2]) % MOD;
		dp[i][1] = (dp[prev][0] + dp[prev][2]) % MOD;
		dp[i][2] = (dp[prev][0] + dp[prev][1]) % MOD;
	}

	int result = 0;
	for (int i = 0; i < 3; i++) {
		result += dp[n - 1][i];
	}

	result %= MOD;
	cout << result << "\n";

	return 0;
}