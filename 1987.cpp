#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<char>> arr;
vector<bool> visited(26);
vector<pair<int, int>> xy{
	{-1, 0},
	{1, 0},
	{0, -1},
	{0, 1}
};

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m || visited[arr[i][j] - 'A']) {
		return false;
	}
	return true;
}

int dfs(int i, int j, int depth) {
	int result = depth;

	for (int k = 0; k < xy.size(); k++) {
		int next_i = i + xy[k].first;
		int next_j = j + xy[k].second;

		if (able(next_i, next_j)) {
			visited[arr[next_i][next_j] - 'A'] = true;
			result = max(result, dfs(next_i, next_j, depth + 1));
			visited[arr[next_i][next_j] - 'A'] = false;
		}
	}
	return result;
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

	arr = vector<vector<char>>(n, vector<char>(m));
	visited = vector<bool>(26);

	// map 입력
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	visited[arr[0][0] - 'A'] = true;
	cout << dfs(0, 0, 1);
	visited[arr[0][0] - 'A'] = false;

	return 0;
}