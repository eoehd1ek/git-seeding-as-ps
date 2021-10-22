#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;

/*
	1 << 0 왼쪽
	1 << 1 위쪽
	1 << 2 오른쪽
	1 << 3 아래쪽
*/

int n, m;
vector<vector<int>> arr;
vector<vector<int>> visited;
vector<pair<int, pair<int, int>>> bxy{
	{0, {0, -1}},
	{1, {-1, 0}},
	{2, {0, 1}},
	{3, {1, 0}}
};
vector<pair<int, int>> xy{
	{-1, 0},
	{1, 0},
	{0, -1},
	{0, 1}
};
map<int, int> dict;

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

void bfs(int start_i, int start_j, int index) {
	int visited_count = 0;
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	visited[start_i][start_j] = index;
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		visited_count++;

		for (int k = 0; k < bxy.size(); k++) {
			// 비트 확인
			if ((arr[i][j] & (1 << bxy[k].first)) == 0) {
				int next_i = i + bxy[k].second.first;
				int next_j = j + bxy[k].second.second;
				// 방문 확인
				if (able(next_i, next_j) && visited[next_i][next_j] == 0) {
					q.push({ next_i, next_j });
					visited[next_i][next_j] = index;
				}
			}
		}
	}
	dict[index] = visited_count;
}

void find_maximum_pair_size(const int i, const int j, int& result_maximum_pair_size) {
	for (int k = 0; k < xy.size(); k++) {
		int next_i = i + xy[k].first;
		int next_j = j + xy[k].second;
		if (able(next_i, next_j) && visited[i][j] != visited[next_i][next_j]) {
			result_maximum_pair_size = max(result_maximum_pair_size, dict[visited[i][j]] + dict[visited[next_i][next_j]]);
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


	cin >> m >> n;

	arr = vector<vector<int>>(n, vector<int>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	visited = vector<vector<int>>(n, vector<int>(m));
	int index = 1;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (visited[i][j] == 0) {
				bfs(i, j, index);
				index++;
			}
		}
	}

	int result_room = index - 1;
	int result_maximum_size = 0;
	int result_maximum_pair_size = 0;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			result_maximum_size = max(result_maximum_size, dict[visited[i][j]]);
			find_maximum_pair_size(i, j, result_maximum_pair_size);
		}
	} 

	cout << result_room << "\n";
	cout << result_maximum_size << "\n";
	cout << result_maximum_pair_size << "\n";

	return 0;
}