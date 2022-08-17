#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 5;
int arr[n][n];
int visited[n][n];
vector<pair<int, int>> xy{ {1, 0}, {-1, 0}, {0, -1}, {0, 1} };

void init() {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			visited[i][j] = INF;
		}
	}
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

int bfs(int start_i, int start_j) {
	queue<pair<int, pair<int, int>>> q;
	q.push({ 0, {start_i, start_j} });
	visited[start_i][start_j] = 0;

	while (!q.empty()) {
		int depth = q.front().first;
		int i = q.front().second.first;
		int j = q.front().second.second;
		q.pop();

		if (arr[i][j] == 1) return depth;

		// 사방향 걸어가기
		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;
			if (able(next_i, next_j) && arr[next_i][next_j] != -1 && depth + 1 < visited[next_i][next_j]) {
				q.push({ depth + 1, {next_i,next_j} });
				visited[next_i][next_j] = depth + 1;
			}
		}

		// 사방향 뛰어가기
		for (const pair<int, int>& p : xy) {
			int next_i = i;
			int next_j = j;

			while (true) {
				next_i += p.first;
				next_j += p.second;

				// 맵 밖, -1일 경우 이동하지 않고 현 위치에서 멈춤
				if (!able(next_i, next_j) || arr[next_i][next_j] == -1) {
					next_i -= p.first;
					next_j -= p.second;
					if (depth + 1 < visited[next_i][next_j]) {
						q.push({ depth + 1, {next_i, next_j} });
						visited[next_i][next_j] = depth + 1;
					}
					break;
				}
				// 7을 만나면 이 위치에 멈춤
				else if (arr[next_i][next_j] == 7) {
					if (depth + 1 < visited[next_i][next_j]) {
						q.push({ depth + 1, {next_i, next_j} });
						visited[next_i][next_j] = depth + 1;
					}
					break;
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

	init();
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	int i, j;
	cin >> i >> j;

	int result = bfs(i, j);
	cout << result << "\n";

	return 0;
}