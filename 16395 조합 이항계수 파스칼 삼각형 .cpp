#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<ll>> dp(33, vector<ll>(33));

ll combination(int n, int k) {
	if (n == k || k == 0) return 1;
	if (dp[n][k] != 0) return dp[n][k];
	return dp[n][k] = combination(n - 1, k) + combination(n - 1, k - 1);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, k;
	cin >> n >> k;

	cout << combination(n - 1, k - 1);

	return 0;
}