#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int MOD = 1'000'000'000;

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int full = (1 << 10) - 1;
	vector<vector<vector<int>>> dp(105, vector<vector<int>>(10, vector<int>(1 << 10)));
	for (int i = 1; i <= 9; i++) {
		dp[1][i][1 << i] = 1;
	}

	for (int digit = 2; digit <= 100; digit++) {
		for (int bit = 0; bit <= full; bit++) {
			dp[digit][0][bit | (1 << 0)] += dp[digit - 1][1][bit] % MOD;
			dp[digit][9][bit | (1 << 9)] += dp[digit - 1][8][bit] % MOD;
			for (int prev = 1; prev <= 8; prev++) {
				dp[digit][prev][bit | (1 << prev)] += ((dp[digit - 1][prev - 1][bit] % MOD) + (dp[digit - 1][prev + 1][bit] % MOD)) % MOD;
			}
		}
	}

	int n;
	cin >> n;

	ll result = 0;
	for (int i = 0; i <= 9; i++) {
		result += dp[n][i][full];
		result %= MOD;
	}

	cout << result;

	return 0;
}