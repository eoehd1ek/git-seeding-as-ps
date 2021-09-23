#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	const int MOD = 1'000'000'000;
	vector<vector<int>> dp(105, vector<int>(10));
	for (int i = 1; i <= 9; i++) {
		dp[1][i] = 1;
	}

	for (int digit = 2; digit <= 100; digit++) {
		dp[digit][0] = dp[digit - 1][1];
		dp[digit][9] = dp[digit - 1][8];
		for (int i = 1; i <= 8; i++) {
			dp[digit][i] = (dp[digit - 1][i - 1]  % MOD) + (dp[digit - 1][i + 1] % MOD);
		}
	}

	int n;
	cin >> n;

	ll result = 0;
	for (int i = 0; i <= 9; i++) {
		result += dp[n][i];
		result %= MOD;
	}

	cout << result;

	return 0;
}