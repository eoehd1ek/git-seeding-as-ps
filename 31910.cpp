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


	int n;
	cin >> n;
	vector<vector<char>> arr(n + 1, vector<char>(n + 1));
	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= n; ++j) {
			cin >> arr[i][j];
		}
	}

	vector<vector<string>> dp(n + 1, vector<string>(n + 1));
	for (int k = 1; k < n * 2; ++k) {
		for (int i = 1; i <= k; ++i) {
			int j = k - i + 1;
			if (i > n || j > n) continue;
			string candidate = max(dp[i - 1][j], dp[i][j - 1]);
			string next = candidate + arr[i][j];
			dp[i][j] = next;
		}
	}

	string result_string = dp[n][n];
	ll result = 0;
	for (char c : result_string) {
		result <<= 1;
		if (c == '1') {
			result += 1;
		}
	}
	cout << result << "\n";

	//for (int i = 1; i <= n; ++i) {
	//	for (int j = 1; j <= n; ++j) {
	//		cout << dp[i][j] << " ";
	//	}
	//	cout << "\n";
	//}

	return 0;
}