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


	int goal, n;
	cin >> goal >> n;

	vector<pair<int, int>> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		// first = Cost, second = Value
		cin >> arr[i].first >> arr[i].second;
	}

	vector<int> dp(goal + 1);
	for (int i = 1; i <= n; i++) {
		int cost = arr[i].first;
		int value = arr[i].second;
		for (int j = goal; j >= 0; j--) {
			int prev_index = j - cost;
			if (prev_index >= 0) {
				dp[j] = max(dp[j], dp[prev_index] + value);
			}
		}
	}

	int result = dp[goal];
	cout << result << "\n";

	return 0;
}