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
	vector<pair<int, int>> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		// first = 기간, second = 가치
		cin >> arr[i].first >> arr[i].second;
	}

	vector<int> dp(n + 2);
	for (int i = 1; i <= n; i++) {
		dp[i] = max(dp[i], dp[i - 1]);
		int end_index = i + arr[i].first;
		if (end_index > n + 1) continue;
		dp[end_index] = max(dp[end_index], dp[i] + arr[i].second);
	}

	int result = 0;
	for (int i = 1; i <= n + 1; i++) {
		result = max(result, dp[i]);
	}

	cout << result << "\n";

	return 0;
}