#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const char HERB = '#';

int n, m;
vector<vector<char>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> xy{ {-1, 0},{1, 0},{0, -1}, {0, 1} };

void init() {
	arr = vector<vector<char>>(n, vector<char>(m));
	visited = vector<vector<bool>>(n, vector<bool>(m));
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

void bfs(int start_i, int start_j) {
	visited[start_i][start_j] = true;
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;
			if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] == HERB) {
				q.push({ next_i, next_j });
				visited[next_i][next_j] = true;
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


	cin >> n >> m;
	init();
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	int result = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (!visited[i][j] && arr[i][j] == HERB) {
				bfs(i, j);
				result++;
			}
		}
	}

	cout << result << "\n";

	return 0;
}