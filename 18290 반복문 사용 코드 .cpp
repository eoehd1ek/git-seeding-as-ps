#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m, k;
vector<vector<int>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> xy{ {0, 1}, {0, -1}, {1, 0}, {-1, 0} };
int result = -INF;

bool able(int i, int j) {
	for (int k = 0; k < xy.size(); k++) {
		int next_i = i + xy[k].first;
		int next_j = j + xy[k].second;
		
		if (next_i < 0 || next_i >= n || next_j < 0 || next_j >= m) {
			continue;
		}
		if (visited[next_i][next_j]) {
			return false;
		}
	}
	return true;
}

void dfs(int i, int j, int depth, int sum) {
	if (depth == k) {
		result = max(result, sum);
		return;
	}

	if (j >= m) {
		i++;
		j = 0;
	}
	if (i >= n) {
		return;
	}

	// 첫 번째
	for (; j < m; j++) {
		if (able(i, j)) {
			visited[i][j] = true;
			dfs(i, j + 2, depth + 1, sum + arr[i][j]);
			visited[i][j] = false;
		}
	}

	// 다음 줄
	for (i = i + 1; i < n; i++) {
		for (j = 0; j < m; j++) {
			if (able(i, j)) {
				visited[i][j] = true;
				dfs(i, j + 2, depth + 1, sum + arr[i][j]);
				visited[i][j] = false;
			}
		}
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


	cin >> n >> m >> k;

	arr = vector<vector<int>>(n, vector<int>(m));
	visited = vector<vector<bool>>(n, vector<bool>(m));

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			visited[i][j] = true;
			dfs(i, j + 2, 1, arr[i][j]);
			visited[i][j] = false;
		}
	}

	cout << result;

	return 0;
}