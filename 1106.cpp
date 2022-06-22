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


	const int MAX_GOAL = 1200;
	int goal, n;
	cin >> goal >> n;

	vector<pair<int, int>> arr(n + 1);
	for (int i = 0; i < n; i++) {
		// first = 비용, second = 획득 고객
		cin >> arr[i].first >> arr[i].second;
	}

	// index = 해당 인원, 
	// dp[i] = 해당 인원을 얻기 위한 최소 비용
	vector<int> dp(MAX_GOAL + 1, INF);
	dp[0] = 0;
	for (int i = 0; i < n; i++) {
		int cost = arr[i].first;
		int value = arr[i].second;

		for (int j = 0; j <= MAX_GOAL; j++) {
			int prev_index = j - value;
			if (prev_index >= 0) {
				dp[j] = min(dp[j], dp[prev_index] + cost);
			}
		}
	}

	int result = INF;
	for (int i = goal; i <= MAX_GOAL; i++) {
		result = min(result, dp[i]);
	}
	cout << result << "\n";

	return 0;
}