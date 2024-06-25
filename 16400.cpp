#define _CRT_SECURE_NO_WARNINGS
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


	const int LIMIT = 40000;
	vector<bool> is_prime(LIMIT + 1, true);
	is_prime[0] = false;
	is_prime[1] = false;
	for (int i = 2; i <= LIMIT; i++) {
		if (!is_prime[i]) continue;
		for (int j = i + i; j <= LIMIT; j += i) {
			is_prime[j] = false;
		}
	}
	vector<int> prime;
	for (int i = 2; i <= LIMIT; i++) {
		if (!is_prime[i])continue;
		prime.push_back(i);
	}

	int n;
	cin >> n;
	const ll MOD = 123'456'789;
	vector<ll> dp(n + 1, 0);
	dp[0] = 1;
	for (int p : prime) {
		for (int j = p; j <= n; ++j) {
			dp[j] = (dp[j] + dp[j - p]) % MOD;
		}
	}
	ll result = dp[n];
	cout << result << "\n";

	return 0;
}