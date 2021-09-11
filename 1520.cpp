#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<int>> arr(501, vector<int>(501));
vector<vector<int>> dp(501, vector<int>(501, -1));
vector<pair<int, int>> xy{
	{-1, 0},
	{1, 0 },
	{0, -1},
	{0, 1}
};

bool able(int i, int j) {
	if (i < 1 || i > n || j < 1 || j > m) {
		return false;
	}
	return true;
}

int dfs(int i, int j) {
	if (i == n && j == m) {
		return 1;
	}

	if (dp[i][j] == -1) {
		dp[i][j] = 0;
		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && arr[next_i][next_j] < arr[i][j]) {
				dp[i][j] += dfs(next_i, next_j);
			}
		}
	}

	return dp[i][j];
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> arr[i][j];
		}
	}

	cout << dfs(1, 1);

	return 0;
}