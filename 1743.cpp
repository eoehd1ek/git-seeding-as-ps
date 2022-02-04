#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m, k;
bool arr[102][102];
bool visited[102][102];
vector<pair<int, int>> xy{
	{0, 1},
	{0, -1},
	{1, 0},
	{-1, 0}
};

bool able(int i, int j) {
	if (i <= 0 || i > n || j <= 0 || j > m) {
		return false;
	}
	return true;
}

int bfs(int start_i, int start_j) {
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	visited[start_i][start_j] = true;

	int result = 0;
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		result++;

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;
			if (able(next_i, next_j) && arr[next_i][next_j] && !visited[next_i][next_j]) {
				q.push({ next_i, next_j });
				visited[next_i][next_j] = true;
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


	cin >> n >> m >> k;

	// 음식물 위치 입력
	for (int i = 0; i < k; i++) {
		int r, c;
		cin >> r >> c;
		arr[r][c] = true;
	}

	int result = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (arr[i][j] && !visited[i][j]) {
				int part_result = bfs(i, j);
				result = max(result, part_result);
			}
		}
	}

	cout << result;

	return 0;
}