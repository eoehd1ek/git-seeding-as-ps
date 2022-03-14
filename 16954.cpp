#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const char EMPTY = '.';
const char WALL = '#';

const int n = 8;
vector<vector<vector<char>>> arr;
vector<vector<int>> visited;
vector<pair<int, int>> xy{
	{-1, -1,}, {-1, 0}, {-1, 1},
	{0, -1}, {0, 0}, {0, 1},
	{1, -1}, {1, 0}, {1, 1}
};

bool able(int i, int j, int turn) {
	if (i < 0 || i >= n || j < 0 || j >= n || arr[turn][i][j] == WALL || arr[turn + 1][i][j] == WALL) {
		return false;
	}
	return true;
}

bool is_goal(int i, int j) {
	if (i == 0 && j == 7) {
		return true;
	}
	return false;
}

bool bfs() {
	queue<pair<pair<int, int>, int>> q;
	q.push({ { 7, 0}, 0 });

	while (!q.empty()) {
		int i = q.front().first.first;
		int j = q.front().first.second;
		int turn = q.front().second;
		q.pop();

		if (visited[i][j] > n) {
			continue;
		}
		visited[i][j]++;

		if (turn > n) {
			turn = n;
		}

		if (is_goal(i, j)) {
			return true;
		}

		for (const pair<int, int>p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;

			if (able(next_i, next_j, turn)) {
				q.push({ {next_i, next_j}, turn + 1 });
			}
		}
	}

	return false;
}

void dowing() {
	for (int i = 1; i <= n; i++) {
		int prev = i - 1;

		for (int k = 0; k < n; k++) {
			arr[i][0][k] = EMPTY;
		}

		for (int j = 1; j < n; j++) {
			for (int k = 0; k < n; k++) {
				arr[i][j][k] = arr[prev][j - 1][k];
			}
		}
	}
}

void init() {
	arr = vector<vector<vector<char>>>(10, vector<vector<char>>(n, vector<char>(n)));
	visited = vector<vector<int>>(n, vector<int>(n));
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	init();

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[0][i][j];
		}
	}

	dowing();

	bool result = bfs();
	cout << result;

	return 0;
}