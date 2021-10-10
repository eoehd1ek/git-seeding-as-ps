#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int MOD = 10'007;
vector<vector<ll>> dp;

ll combination(int n, int r) {
	if (n == r || r == 0) {
		return 1;
	}
	ll& result = dp[n][r];
	if (result != 0) return  result;
	return result = (combination(n - 1, r - 1) + combination(n - 1, r)) % MOD;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, r;
	cin >> n >> r;

	dp = vector<vector<ll>>(n + 1, vector<ll>(r + 1));
	cout << combination(n, r);
	
	return 0;
}