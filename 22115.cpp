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

	// 카페인 입력
	vector<int> coffees(n);
	for (int i = 0; i < n; i++) {
		cin >> coffees[i];
	}

	// index = 카페인 양
	// dp[i] = 마신 최소 커피 수 
	vector<int> dp(goal + 1, INF);
	dp[0] = 0;
	for (int caffeine : coffees) {
		if (caffeine <= goal) {
			dp[caffeine] = min(dp[caffeine], 1);
		}

		for (int i = goal; i >= 0; i--) {
			int prev_index = i - caffeine;
			if (prev_index >= 0 && dp[prev_index] != INF) {
				dp[i] = min(dp[i], dp[prev_index] + 1);
			}
		}
	}

	int result = -1;
	if (dp[goal] != INF) {
		result = dp[goal];
	}

	cout << result << "\n";

	return 0;
}