#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 1'000'000;

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int a, k;
	cin >> a >> k;

	vector<int> dp(LIMIT + 1, INF);
	dp[a] = 0;
	for (int i = 1; i <= LIMIT; i++) {
		dp[i] = min(dp[i], dp[i - 1] + 1);
		if (i % 2 == 0) {
			dp[i] = min(dp[i], dp[i / 2] + 1);
		}
	}

	cout << dp[k] << "\n";

	return 0;
}