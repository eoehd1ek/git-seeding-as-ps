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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n;
		cin >> n;

		vector<int> coins(n);
		for (int i = 0; i < n; i++) {
			cin >> coins[i];
		}

		int m;
		cin >> m;
		vector<int> dp(m + 1);
		dp[0] = 1;
		for (int coin : coins) {
			for (int i = 1; i <= m; i++) {
				int prev_index = i - coin;
				if (prev_index >= 0) {
					dp[i] += dp[prev_index];
				}
			}
		}

		int result = dp[m];
		cout << result << "\n";
	}

	return 0;
}