#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<char>> arr;
vector<pair<int, int>> xy{
	{1, 0 },
	{-1, 0},
	{0, 1},
	{0, -1}
};

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

int dfs(int start_i, int start_j) {
	vector<vector<int>> visited(n, vector<int>(m, INF));
	queue<pair<int, pair<int, int>>> q;
	q.push({ 0, {start_i, start_j} });
	visited[start_i][start_j] = 0;

	int result = 0;
	while (!q.empty()) {
		int cost = q.front().first;
		int i = q.front().second.first;
		int j = q.front().second.second;
		q.pop();

		result = max(result, cost);

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && cost + 1 < visited[next_i][next_j]&& arr[next_i][next_j] == 'L') {
				q.push({ cost + 1, { next_i, next_j } });
				visited[next_i][next_j] = cost + 1;
			}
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
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	int result = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (arr[i][j] == 'L') {
				result = max(result, dfs(i, j));
			}
		}
	}

	cout << result;

	return 0;
}