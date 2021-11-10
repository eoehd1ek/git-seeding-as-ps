#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<vector<int>> arr;
vector<pair<int, int>> xy{
	{1, 0},
	{-1, 0},
	{0, 1},
	{0, -1}
};

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

void make_bfs(int start_i, int start_j, int index) {
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	arr[start_i][start_j] = index;
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && arr[next_i][next_j] == 1) {
				q.push({ next_i, next_j });
				arr[next_i][next_j] = index;
			}
		}
	}
}

int bfs(int start_i, int start_j) {
	vector<vector<bool>> visited(n, vector<bool>(n));
	queue<pair<int, pair<int, int>>> q;
	q.push({ 0, {start_i, start_j } });
	visited[start_i][start_j] = true;
	int current = arr[start_i][start_j];
	while (!q.empty()) {
		int distance = q.front().first;
		int i = q.front().second.first;
		int j = q.front().second.second;
		q.pop();

		if (arr[i][j] != 0 && current != arr[i][j]) {
			return distance - 1;
		}

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && arr[next_i][next_j] != current && !visited[next_i][next_j]) {
				q.push({ distance + 1, { next_i, next_j } });
				visited[next_i][next_j] = true;
			}
		}
	}
	// 사방향이 대륙일 경우
	return INF;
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

	int index = 2;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (arr[i][j] == 1) {
				make_bfs(i, j, index++);
			}
		}
	}

	int result = INF;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (arr[i][j] != 0) {
				result = min(result, bfs(i, j));
			}
		}
	}

	cout << result;

	return 0;
}