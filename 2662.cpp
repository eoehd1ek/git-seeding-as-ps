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


	int goal, m;
	cin >> goal >> m;

	// arr[j번째 회사][투자 값] 입력
	vector<vector<int>> arr(m + 1, vector<int>(goal + 1));
	for (int i = 0; i < goal; i++) {
		int invest;
		cin >> invest;

		for (int j = 1; j <= m; j++) {
			cin >> arr[j][invest];
		}
	}

	vector<vector<pair<int, int>>> dp(m + 1, vector<pair<int, int>>(goal + 1));
	for (int i = 1; i <= m; i++) {
		for (int j = goal; j >= 1; j--) {
			for (int k = 0; k <= j; k++) {
				int value = arr[i][k];
				int prev_index = j - k;

				int& current_value = dp[i][j].first;
				int& prev = dp[i - 1][prev_index].first;

				if (current_value < prev + value) {
					current_value = prev + value;
					dp[i][j].second = k;
				}
			}
		}
	}

	int result = 0;
	int p = 0;
	for (int i = 0; i <= goal; i++) {
		if (result < dp[m][i].first) {
			result = dp[m][i].first;
			p = i;
		}
	}

	vector<int> result_arr;
	for (int i = m; i > 0; i--) {
		result_arr.push_back(dp[i][p].second);
		p -= dp[i][p].second;
	}

	cout << result << "\n";
	reverse(result_arr.begin(), result_arr.end());
	for (int i : result_arr) {
		cout << i << " ";
	}
	cout << "\n";

	/*
	for (int i = 0; i <= goal; i++) {
		for (int j = 0; j <= m; j++) {
			auto k = dp[j][i];
			cout << "[" << k.first << ", " << k.second << "] ";
		}
		cout << "\n";
	}*/

	return 0;
}