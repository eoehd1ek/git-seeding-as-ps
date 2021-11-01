#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<int>> arr;
vector<vector<int>> melt;
vector<vector<bool>> visited;
vector<pair<int, int>> xy{
	{0, 1},
	{0, -1},
	{1, 0},
	{-1, 0}
};

void melt_check() {
	melt = vector<vector<int>>(n, vector<int>(m));
	for (int i = 1; i < n - 1; i++) {
		for (int j = 1; j < m - 1; j++) {
			for (int k = 0; k < xy.size(); k++) {
				int next_i = i + xy[k].first;
				int next_j = j + xy[k].second;
				if (arr[next_i][next_j] == 0) {
					melt[i][j]++;
				}
			}
		}
	}
}

void melting() {
	for (int i = 1; i < n - 1; i++) {
		for (int j = 1; j < m - 1; j++) {
			arr[i][j] -= melt[i][j];
			if (arr[i][j] < 0) arr[i][j] = 0;
		}
	}
}

void dfs(int start_i, int start_j) {
	queue<pair<int, int>> q;
	visited[start_i][start_j] = true;
	q.push({ start_i, start_j });
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;

			if (!visited[next_i][next_j] && arr[next_i][next_j] > 0) {
				visited[next_i][next_j] = true;
				q.push({ next_i, next_j });
			}
		}
	}
}

int limp_bfs() {
	int result = 0;
	visited = vector<vector<bool>>(n, vector<bool>(m));

	for (int i = 1; i < n - 1; i++) {
		for (int j = 1; j < m - 1; j++) {
			if (!visited[i][j] && arr[i][j]) {
				dfs(i, j);
				result++;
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
	arr = vector<vector<int>>(n, vector<int>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	int year = 0;
	while (true) {
		year++;
		melt_check();
		melting();
		int limp = limp_bfs();
		if (limp == 0) {
			year = 0;
			break;
		}
		else if (limp >= 2) {
			break;
		}
	}

	cout << year;

	return 0;
}