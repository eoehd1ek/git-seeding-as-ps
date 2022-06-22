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


	int n;
	cin >> n;

	// Cost
	vector<pair<int, int>> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i].first;
	}

	// Value
	for (int i = 1; i <= n; i++) {
		cin >> arr[i].second;
	}

	vector<int> dp(99 + 1);
	for (int i = 1; i <= n; i++) {
		for (int j = 99; j >= 0; j--) {
			int prev_index = j - arr[i].first;
			if (prev_index >= 0) {
				dp[j] = max(dp[j], dp[prev_index] + arr[i].second);
			}
		}
	}

	int result = dp[99];
	cout << result << "\n";

	return 0;
}