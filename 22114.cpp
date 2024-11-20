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


	int n, l;
	cin >> n >> l;
	vector<int> arr(n);
	for (int i = 1; i < n; ++i) {
		cin >> arr[i];
	}

	vector<vector<int>> dp(2, vector<int>(n + 1));
	int result = 1;
	dp[0][0] = 1;
	dp[1][0] = 1;
	for (int i = 1; i < n; ++i) {
		if (arr[i] <= l) {
			dp[0][i] = dp[0][i - 1] + 1;
			dp[1][i] = max(dp[0][i - 1], dp[1][i - 1]) + 1;
		}
		else {
			dp[0][i] = 1;
			dp[1][i] = dp[0][i - 1] + 1;
		}
		result = max({ result, dp[0][i], dp[1][i] });
	}
	cout << result << "\n";

	return 0;
}