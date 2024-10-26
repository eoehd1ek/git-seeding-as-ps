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


	while (true) {
		int n, m;
		cin >> n >> m;
		if (!n && !m) break;

		vector<ll> arr(n);
		for (int i = 0; i < n; ++i) {
			cin >> arr[i];
		}

		vector<vector<ll>> dp(n + 1, vector<ll>(n + 1));
		for (int i = 0; i < n; ++i) {
			dp[i][0] = 1;
		}

		for (int i = 1; i < n; ++i) {
			for (int j = 0; j < i; ++j) {
				if (arr[j] >= arr[i]) continue;

				for (int k = 0; k < n; ++k) {
					dp[i][k + 1] += dp[j][k];
				}
			}
		}

		ll result = 0;
		for (int i = 0; i < n; ++i) {
			result += dp[i][m - 1];
		}
		cout << result << "\n";
	}

	return 0;
}