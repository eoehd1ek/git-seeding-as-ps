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


	int n;
	cin >> n;

	const ll MOD = 1'000'000'000;
	vector<ll> dp(n + 1);
	dp[1] = 0;
	dp[2] = 1;
	for (int i = 3; i <= n; i++) {
		if (i % 2 == 0) {
			dp[i] = (dp[i - 1] * i + 1) % MOD;
		}
		else {
			dp[i] = (dp[i - 1] * i - 1) % MOD;
		}
	}

	ll result = dp[n];
	cout << result << "\n";

	return 0;
}