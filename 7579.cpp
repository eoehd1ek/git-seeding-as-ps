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
		// 획득 가능한 메모리
		cin >> arr[i].first;
	}

	for (int i = 1; i <= n; i++) {
		// 비용
		cin >> arr[i].second;
	}

	// index = 비활성화 비용
	// dp[i] = 획득한 최대 메모리
	const int DP_SIZE = 100 * 100 + 101;
	vector<int> dp(DP_SIZE);
	for (int i = 1; i <= n; i++) {
		int cost = arr[i].second;
		int value = arr[i].first;

		for (int j = DP_SIZE; j >= 0; j--) {
			int prev_index = j - cost;
			if (prev_index >= 0) {
				dp[j] = max(dp[j], dp[prev_index] + value);
			}
		}
	}

	int result = INF;
	for (int i = 0; i <= DP_SIZE; i++) {
		if (dp[i] >= goal) {
			result = i;
			break;
		}
	}
	cout << result << "\n";

	return 0;
}