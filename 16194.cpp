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


	int n;
	cin >> n;
	vector<int> cost(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> cost[i];
	}

	vector<int> dp(n + 1, INF);
	dp[0] = 0;
	for (int i = 1; i <= n; ++i) {
		for (int j = 0; j < n; ++j) {
			int next = j + i;
			if (next > n) break;

			int next_cost = dp[j] + cost[i];
			dp[next] = min(dp[next], next_cost);
		}
	}
	int result = dp[n];
	cout << result << "\n";

	return 0;
}