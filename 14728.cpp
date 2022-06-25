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


	int n, goal;
	cin >> n >> goal;

	vector<pair<int, int>> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		// first = Cost, second = Value
		cin >> arr[i].first >> arr[i].second;
	}

	vector<int> dp(goal + 1);
	for (const pair<int, int>& p : arr) {
		int cost = p.first;
		int value = p.second;

		for (int i = goal; i >= 0; i--) {
			int prev_index = i - cost;
			if (prev_index >= 0) {
				dp[i] = max(dp[i], dp[prev_index] + value);
			}
		}
	}

	int result = dp[goal];
	cout << result << "\n";

	return 0;
}