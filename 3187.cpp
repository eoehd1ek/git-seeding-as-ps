#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const char SHEEP = 'k';
const char WOLF = 'v';
const char WALL = '#';

int n, m;
vector<vector<char>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> xy{ {-1, 0}, {1, 0}, {0, -1}, {0, 1} };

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

int bfs(int start_i, int start_j) {
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	visited[start_i][start_j] = true;

	int sheeps = 0;
	int wolfs = 0;
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		// 현재 위치에 있는 동물을 확인
		if (arr[i][j] == SHEEP) {
			sheeps++;
		}
		else if (arr[i][j] == WOLF) {
			wolfs++;
		}

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;
			if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] != WALL) {
				q.push({ next_i, next_j });
				visited[next_i][next_j] = true;
			}
		}
	}

	if (sheeps > wolfs) {
		return sheeps;
	}
	else {
		return -wolfs;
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

	// input
	init();
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	int sheeps = 0;
	int wolfs = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (!visited[i][j] && arr[i][j] != WALL) {
				int result = bfs(i, j);

				// 양수면 양
				if (result > 0) {
					sheeps += result;
				}
				// 음수면 늑대
				else if (result < 0) {
					wolfs += -(result);
				}
			}
		}
	}

	cout << sheeps << " " << wolfs << "\n";

	return 0;
}