#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<char>> arr;
vector<vector<bool>> visited;
vector<vector<bool>> fire_visited;
queue<pair<int, int>> fire_q;
vector<pair<int, int>> xy{
	{1, 0},
	{-1, 0},
	{0, 1},
	{0, -1}
};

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

int bfs(const pair<int, int>& start_pos) {
	queue<pair<int, pair<int, int>>> q;
	q.push({ 1, start_pos });
	visited[start_pos.first][start_pos.second];

	while (!q.empty()) {
		int q_size = q.size();
		while (q_size-- > 0) {
			int i = q.front().second.first;
			int j = q.front().second.second;
			int cost = q.front().first;
			q.pop();

			// 불이 붙은 곳인지 확인
			if (arr[i][j] == '*') {
				continue;
			}

			// 탈출했는지 확인
			if (is_escape(i, j)) {
				return cost;
			}

			// 사람 이동
			for (const pair<int, int>& p : xy) {
				int next_i = i + p.first;
				int next_j = j + p.second;
				if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] == '.') {
					q.push({ cost + 1, {next_i, next_j} });
					visited[next_i][next_j] = true;
				}
			}
		}

		// 불 이동
		int fire_size = fire_q.size();
		while (fire_size-- > 0) {
			int i = fire_q.front().first;
			int j = fire_q.front().second;
			fire_q.pop();

			for (const pair<int, int>& p : xy) {
				int next_i = i + p.first;
				int next_j = j + p.second;
				if (able(next_i, next_j) && !fire_visited[next_i][next_j] && arr[next_i][next_j] == '.') {
					arr[next_i][next_j] = '*';
					fire_q.push({ next_i, next_j });
					fire_visited[next_i][next_j];
				}
			}
		}
	}

	return -1;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		cin >> m >> n;

		// 전역변수 초기화
		arr = vector<vector<char>>(n, vector<char>(m));
		visited = vector<vector<bool>>(n, vector<bool>(m));
		fire_visited = vector<vector<bool>>(n, vector<bool>(m));
		fire_q = queue<pair<int, int>>();

		pair<int, int> start_pos;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				cin >> arr[i][j];
				if (arr[i][j] == '@') {
					start_pos = { i, j };
				}
				else if (arr[i][j] == '*') {
					fire_visited[i][j] = true;
					fire_q.push({ i, j });
				}
			}
		}

		int result = bfs(start_pos);
		if (result == -1) {
			cout << "IMPOSSIBLE" << "\n";
		}
		else {
			cout << result << "\n";
		}
	}

	return 0;
}