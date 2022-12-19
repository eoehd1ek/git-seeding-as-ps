#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
const int LIMIT = 2010;
int arr[LIMIT][LIMIT];
int visited[LIMIT][LIMIT];
vector<pair<int, int>> check_xy{
	{-1, -1}, {-1, 0}, {-1, 1},
	{0, -1}, {0, 1},
	{1, -1}, {1, 0}, {1, 1},
};

bool able(int i, int j) {
	if (i <= 0 || i > n || j <= 0 || j > m) {
		return false;
	}
	return true;
}

// 치킨까지 가는 길이 막힌 경우 true
bool multi_bfs(int n, int m) {
	// {color, {i, j}}
	queue<pair<int, pair<int, int>>> q;

	// ㄴ -> 1번, 
	for (int i = 2; i <= n; i++) {
		if (arr[i][1] == 1) {
			q.push({ 1, {i, 1} });
			visited[i][1] = 1;
		}
		visited[i][0] = 1;
	}
	for (int j = 1; j < m; j++) {
		if (arr[n][j] == 1) {
			q.push({ 1, {n, j} });
			visited[n][j] = 1;
		}
		visited[n + 1][j] = 1;
	}

	// ㄱ -> 2번
	for (int j = 2; j <= m; j++) {
		if (arr[1][j] == 1) {
			q.push({ 2, {1, j} });
			visited[1][j] = 2;
		}
		visited[0][j] = 2;
	}
	for (int i = 1; i < n; i++) {
		if (arr[i][m] == 1) {
			q.push({ 2, {i, m } });
			visited[i][m] = 2;
		}
		visited[i][m + 1] = 2;
	}

	while (!q.empty()) {
		int color = q.front().first;
		int i = q.front().second.first;
		int j = q.front().second.second;
		q.pop();

		if (visited[i][j] != color) return true;
		for (const pair<int, int>& p : check_xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;

			if (able(next_i, next_j) && arr[next_i][next_j] == 1) {
				if (visited[next_i][next_j] == 0) {
					q.push({ color, {next_i, next_j} });
					visited[next_i][next_j] = color;
				}
				else if (visited[next_i][next_j] != color) {
					return true;
				}
			}
		}
	}

	return false;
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
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> arr[i][j];
		}
	}

	int result = 2;
	if (multi_bfs(n, m)) {
		result = 0;
	}
	else {
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= m; j++) {
				if ((i == 1 && j == 1) || (i == n && j == m)) continue;

				bool first = false;
				bool second = false;
				for (const pair<int, int>& p : check_xy) {
					int next_i = i + p.first;
					int next_j = j + p.second;
					if (visited[next_i][next_j] == 1) {
						first = true;
					}
					else if (visited[next_i][next_j] == 2) {
						second = true;
					}
				}
				if (first && second) {
					result = 1;
					break;
				}
			}
			if (result == 1) {
				break;
			}
		}
	}
	cout << result << "\n";

	//for (int i = 0; i <= n + 1; i++) {
	//	for (int j = 0; j <= m + 1; j++) {
	//		cout << visited[i][j] << " ";
	//	}
	//	cout << "\n";
	//}

	return 0;
}