#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 20;
vector<vector<ll>> dp(LIMIT + 1, vector<ll>(4, INF));
vector<pair<ll, ll>> arr(LIMIT + 1);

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
	for (int i = 1; i < n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}
	ll k;
	cin >> k;

	dp[1][0] = 0;
	if (n >= 2) {
		dp[2][0] = arr[1].first;
	}
	for (int i = 3; i <= n; i++) {
		dp[i][0] = min(dp[i - 1][0] + arr[i - 1].first, dp[i - 2][0] + arr[i - 2].second);
		dp[i][1] = min({ dp[i - 3][0] + k, dp[i - 1][1] + arr[i - 1].first, dp[i - 2][1] + arr[i - 2].second });
	}

	ll result = min(dp[n][0], dp[n][1]);
	cout << result << "\n";

	return 0;
}