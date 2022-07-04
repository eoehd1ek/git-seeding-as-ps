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


	int n, m, goal;
	cin >> n >> m >> goal;
	cin.ignore();

	vector<vector<int>> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		string s;
		getline(cin, s);

		istringstream ss(s);
		string token;
		while (getline(ss, token, ' ')) {
			arr[i].push_back(stoi(token));
		}
	}

	/* input test
	for (auto i : arr) {
		for (auto j : i) {
			cout << j << " ";
		}
		cout << "\n";
	}
	*/

	const int MOD = 10'007;
	vector<vector<int>> dp(n + 1, vector<int>(goal + 1));
	dp[0][0] = 1;
	for (int i = 1; i <= n; i++) {
		// 이전 값 복사(블록을 선택 안 한 경우)
		for (int j = 0; j <= goal; j++) {
			dp[i][j] = dp[i - 1][j];
		}

		for (int value : arr[i]) {
			for (int j = 0; j <= goal; j++) {
				int prev_index = j - value;
				if (prev_index >= 0) {
					dp[i][j] = (dp[i][j] + dp[i - 1][prev_index]) % MOD;
				}
			}
		}
	}

	int result = dp[n][goal];
	cout << result << "\n";

	return 0;
}