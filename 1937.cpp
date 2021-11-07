#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<vector<int>> arr;
vector<vector<int>> dp;
vector<pair<int, int>> xy{
	{1, 0},
	{-1, 0},
	{0, 1},
	{0, -1}
};

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

int dfs(int i, int j) {
	// 첫 방문시 이 구역에 도착시 갈 수 있는 길을 dp에 메모
	if (dp[i][j] == -1) {
		int result = 0;
		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && arr[next_i][next_j] < arr[i][j]) {
				result = max(result, dfs(next_i, next_j));
			}
		}
		return dp[i][j] = result + 1;
	}
	else {
		return dp[i][j];
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n;

	arr = vector<vector<int>>(n, vector<int>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	dp = vector<vector<int>>(n, vector<int>(n, -1));
	int result = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			result = max(result, dfs(i, j));
		}
	}

	cout << result;

	return 0;
}