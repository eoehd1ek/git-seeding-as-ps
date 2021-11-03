#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m, k;
vector<vector<bool>> visited;
vector<pair<int, int>> xy{
	{1, 0},
	{-1, 0},
	{0, 1},
	{0, -1}
};

void draw(int start_i, int start_j, int end_i, int end_j) {
	for (int i = start_i; i < end_i; i++) {
		for (int j = start_j; j < end_j; j++) {
			visited[i][j] = true;
		}
	}
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

int bfs(int start_i, int start_j) {
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	visited[start_i][start_j] = true;
	
	int area = 0;
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		area++;

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;

			if (able(next_i, next_j) && !visited[next_i][next_j]) {
				q.push({ next_i, next_j });
				visited[next_i][next_j] = true;
			}
		}
	}
	return area;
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

	visited = vector<vector<bool>>(n, vector<bool>(m));
	for (int i = 0; i < k; i++) {
		int start_i, start_j, end_i, end_j;
		cin >> start_j >> start_i >> end_j >> end_i;

		draw(start_i, start_j, end_i, end_j);
	}
	
	int result = 0;
	vector<int> result_size;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (!visited[i][j]) {
				result++;
				result_size.push_back(bfs(i, j));
			}
		}
	}
	sort(result_size.begin(), result_size.end());

	cout << result << "\n";
	for (int i : result_size) {
		cout << i << " ";
	}

	return 0;
}