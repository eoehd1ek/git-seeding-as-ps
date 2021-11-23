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


	const int MOD = 1'000'000'007;

	vector<int> dp(55);
	dp[0] = 1;
	dp[1] = 1;
	dp[2] = 1 + dp[2 - 1] + dp[2 - 2];
	for (int i = 3; i < 55; i++) {
		dp[i] = (1 + dp[i - 1] + dp[i - 2]) % MOD;
	}

	int n;
	cin >> n;

	cout << dp[n];

	return 0;
}