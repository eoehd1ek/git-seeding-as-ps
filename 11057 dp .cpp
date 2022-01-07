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


	const int MOD = 10'007;
	const int LIMIT = 1000;
	vector<vector<int>> dp(LIMIT + 1, vector<int>(10));
	dp[0][0] = 1;
	for (int i = 1; i <= LIMIT; i++) {
		for (int j = 0; j < 10; j++) {
			for (int k = 0; k <= j; k++) {
				dp[i][j] += dp[i - 1][k];
				dp[i][j] %= MOD;
			}
		}
	}

	int n;
	cin >> n;

	int result = 0;
	for (int i = 0; i < 10; i++) {
		result += dp[n][i];
	}
	result %= MOD;

	cout << result;

	return 0;
}