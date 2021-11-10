#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<char>> arr;
vector<pair<int, int>> xy{
	{0, 1},
	{0, -1},
	{1, 0},
	{-1, 0}
};
queue<pair<int, int>> fire_q;

bool is_escape(int i, int j) {
	if (i == 0 || i == n - 1 || j == 0 || j == m - 1) {
		return true;
	}
	return false;
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

int bfs(int start_i, int start_j) {
	vector<vector<bool>> visited(n, vector<bool>(m));
	queue<pair<int, pair<int, int>>> q;
	q.push({ 1, {start_i, start_j } });
	visited[start_i][start_j] = true;
	while (!q.empty()) {
		// 지훈 이동
		int move_player = q.size();
		while (move_player-- > 0) {
			int times = q.front().first;
			int i = q.front().second.first;
			int j = q.front().second.second;
			q.pop();

			if (arr[i][j] == 'F') continue;
			if (is_escape(i, j)) return times;

			for (int k = 0; k < xy.size(); k++) {
				int next_i = i + xy[k].first;
				int next_j = j + xy[k].second;
				if (able(next_i, next_j) && arr[next_i][next_j] == '.' && !visited[next_i][next_j]) {
					q.push({ times + 1, {next_i, next_j} });
					visited[next_i][next_j] = true;
				}
			}
		}

		// 불 이동
		int move_fire = fire_q.size();
		while (move_fire-- > 0 && !q.empty()) {
			int i = fire_q.front().first;
			int j = fire_q.front().second;
			fire_q.pop();

			for (int k = 0; k < xy.size(); k++) {
				int next_i = i + xy[k].first;
				int next_j = j + xy[k].second;
				if (able(next_i, next_j) && arr[next_i][next_j] == '.') {
					arr[next_i][next_j] = 'F';
					fire_q.push({ next_i, next_j });
				}
			}
		}
	}
	return INF;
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

	int start_i = 0, start_j = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
			if (arr[i][j] == 'J') {
				arr[i][j] = '.';
				start_i = i;
				start_j = j;
			}
			else if (arr[i][j] == 'F') {
				fire_q.push({ i, j });
			}
		}
	}

	int result = bfs(start_i, start_j);
	if (result == INF) cout << "IMPOSSIBLE";
	else cout << result;

	return 0;
}