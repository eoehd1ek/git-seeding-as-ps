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


	const int MAX_COST = 100'000;
	int goal, n;
	cin >> goal >> n;

	vector<pair<int, int>> arr(n + 1);
	for (int i = 0; i < n; i++) {
		// first = 비용, second = 획득 고객
		cin >> arr[i].first >> arr[i].second;
	}

	// index = 비용, 
	// dp[i] = 해당 비용으로 얻는 최대 인원
	vector<int> dp(MAX_COST + 1);
	for (int i = 0; i < n; i++) {
		int cost = arr[i].first;
		int value = arr[i].second;

		for (int j = 1; j <= MAX_COST; j++) {
			int prev_index = j - cost;
			if (prev_index >= 0) {
				dp[j] = max(dp[j], dp[prev_index] + value);
			}
		}
	}

	int result = INF;
	for (int i = 0; i <= MAX_COST; i++) {
		if (dp[i] >= goal) {
			result = i;
			break;
		}
	}
	cout << result << "\n";

	return 0;
}