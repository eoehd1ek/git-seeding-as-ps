#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
int max_pic_size;
vector<vector<int>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> xy{ {1, 0}, {-1, 0}, {0, 1}, {0, -1} };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

void bfs(int start_i, int start_j) {
	visited[start_i][start_j] = true;
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });

	int pic_size = 0;
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		pic_size++;

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] == 1) {
				visited[next_i][next_j] = true;
				q.push({ next_i, next_j });
			}
		}
	}
	max_pic_size = max(max_pic_size, pic_size);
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
	visited = vector<vector<bool>>(n, vector<bool>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	int pictures = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (!visited[i][j] && arr[i][j] == 1) {
				pictures++;
				bfs(i, j);
			}
		}
	}

	cout << pictures << "\n" << max_pic_size;

	return 0;
}