#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int d_to_i(double n) {
	return n * 100 + 0.5;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	while (true) {
		int n;
		double m;
		cin >> n >> m;
		if (n == 0 && m == 0) break;
		int goal = d_to_i(m);

		vector<pair<int, int>> arr(n);
		for (int i = 0; i < n; i++) {
			// first = Value, second = Cost
			double c;
			cin >> arr[i].first >> c;
			arr[i].second = d_to_i(c);
		}

		vector<int> dp(goal + 1);
		for (const pair<int, int>& p : arr) {
			int cost = p.second;
			int value = p.first;

			for (int i = 0; i <= goal; i++) {
				int prev_index = i - cost;
				if (prev_index >= 0) {
					dp[i] = max(dp[i], dp[prev_index] + value);
				}
			}
		}

		int result = dp[goal];
		cout << result << "\n";
	}

	return 0;
}