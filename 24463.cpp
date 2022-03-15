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
vector<pair<int, int>> xy{
	{-1, 0},
	{1, 0},
	{0, -1},
	{0, 1}
};

void init(int n, int m) {
	arr = vector<vector<char>>(n, vector<char>(m));
	visited = vector<vector<bool>>(n, vector<bool>(m));
}

bool is_edge(int i, int j) {
	if (i == 0 || i == n - 1 || j == 0 || j == m - 1) {
		return true;
	}
	return false;
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m || arr[i][j] == '+') {
		return false;
	}
	return true;
}

bool dfs(int i, int j) {
	visited[i][j] = true;

	if (is_edge(i, j)) {
		return true;
	}

	for (const pair<int, int>& p : xy) {
		int next_i = i + p.first;
		int next_j = j + p.second;
		if (able(next_i, next_j) && !visited[next_i][next_j]) {
			if (dfs(next_i, next_j)) {
				return true;
			}
		}
	}

	visited[i][j] = false;
	return false;
}

void result_print() {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			// 벽인 경우, 벽 출력
			if (arr[i][j] == '+') {
				cout << "+";
			}
			// 길인 경우, 
			else {
				// 최단 거리면 ".", 아니면 "@" 출력
				cout << ((visited[i][j]) ? "." : "@");
			}
		}
		cout << "\n";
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

	int start_i = 0;
	int start_j = 0;
	init(n, m);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];

			// 입구로 시작할 좌표 찾기
			if (is_edge(i, j) && arr[i][j] == '.') {
				start_i = i;
				start_j = j;
			}
		}
	}

	visited[start_i][start_j] = true;
	for (const pair<int, int>& p : xy) {
		int next_i = start_i + p.first;
		int next_j = start_j + p.second;
		if (able(next_i, next_j)) {
			dfs(next_i, next_j);
		}
	}
	result_print();

	return 0;
}