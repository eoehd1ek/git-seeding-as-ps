#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<vector<int>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> xy{
	{0, 1},
	{0, -1},
	{1, 0},
	{-1, 0}
};

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

void bfs(int start_i, int start_j, int height) {
	visited[start_i][start_j] = true;

	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] > height) {
				visited[next_i][next_j] = true;
				q.push({ next_i, next_j });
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


	cin >> n;

	arr = vector<vector<int>>(n, vector<int>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	int result = 1;
	for (int height = 1; height < 100; height++) {
		// 방문 기록 초기화
		visited = vector<vector<bool>>(n, vector<bool>(n));
		
		int area = 0;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (!visited[i][j] && arr[i][j] > height) {
					bfs(i, j, height);
					area++;
				}
			}
		}
		result = max(result, area);
	}

	cout << result;

	return 0;
}