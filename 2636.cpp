#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<pair<int, int>> xy{
	{0, 1},
	{0, -1},
	{1, 0},
	{-1, 0}
};

int n, m;
int cheese_left;

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

int bfs(int start_i, int start_j) {
	vector<vector<bool>> visited(n, vector<bool>(m));
	vector<vector<int>> melted_cheese_map(arr);		// 치즈 맵 복사 생성

	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	visited[start_i][start_j] = true;

	int melt_count = 0;
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && !visited[next_i][next_j]) {
				visited[next_i][next_j] = true;
				// 빈 공기
				if (arr[next_i][next_j] == 0) {
					q.push({ next_i, next_j });
				}
				// 녹는 치즈 위치
				else {
					melted_cheese_map[next_i][next_j] = 0;
					melt_count++;
				}
			}
		}
	}

	// 녹은 뒤 배열 복사
	arr = melted_cheese_map;

	return melt_count;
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

	arr = vector<vector<int>>(n, vector<int>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
			if (arr[i][j] == 1) {
				cheese_left++;
			}
		}
	}

	int melt_time = 0;
	int prev_cheese_amount = 0;
	while (cheese_left > 0) {
		int melt_count = bfs(0, 0);
		melt_time++;
		prev_cheese_amount = cheese_left;
		cheese_left -= melt_count;
	}

	cout << melt_time << "\n" << prev_cheese_amount;

	return 0;
}