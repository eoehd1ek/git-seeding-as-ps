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


	vector<ll> dp(1001);
	dp[1] = 1;
	dp[2] = 4;
	for (ll i = 3; i <= 1000; ++i) {
		dp[i] = dp[i - 1] + ((i * (i + 1)) / 2);
	}

	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		int n;
		cin >> n;
		ll result = dp[n];
		cout << current_tc << ": " << n << " " << result << "\n";
	}

	return 0;
}