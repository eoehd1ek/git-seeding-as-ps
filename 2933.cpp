#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<char>> arr;
vector<vector<int>> visited;
vector<pair<int, int>> xy{
	{-1, 0},
	{1, 0},
	{0, -1},
	{0, 1}
};

void print() {
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < m; j++) {
			cout << arr[i][j];
		}
		cout << "\n";
	}
}

bool able(int i, int j) {
	if (i < 1 || i > n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

bool bfs_if_stable_return_true(int start_i, int start_j, int code) {
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	visited[start_i][start_j] = code;
	bool is_reach_bot = false;

	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		if (i == n) is_reach_bot = true;

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] != '.') {
				q.push({ next_i, next_j });
				visited[next_i][next_j] = code;
			}
		}
	}
	return is_reach_bot;
}

void gravity(int code) {
	vector<pair<int, int>> pos;

	for (int i = n - 1; i >= 1; i--) {
		for (int j = 0; j < m; j++) {
			if (visited[i][j] == code) {
				arr[i][j] = 'y';
				pos.push_back({ i,j });
			}
		}
	}

	int down_count = 0;
	while (true) {
		bool is_break = false;
		for (const auto& p : pos) {
			int i = p.first + down_count + 1;
			int j = p.second;

			// 아래가 바닥이거나 미네랄이면
			if (i > n || arr[i][j] == 'x') {
				is_break = true;
				break;
			}
		}
		if (is_break) break;
		for (const auto& p : pos) {
			int i = p.first + down_count;
			int j = p.second;

			swap(arr[i][j], arr[i + 1][j]);
		}
		down_count++;
	}

	for (int i = n; i >= 1; i--) {
		for (int j = 0; j < m; j++) {
			if (arr[i][j] == 'y') arr[i][j] = 'x';
		}
	}
}

void gravity_check() {
	while (true) {
		bool is_stable = true;
		visited = vector<vector<int>>(n + 1, vector<int>(m));

		int code = 1;
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j < m; j++) {
				if (arr[i][j] == '.' || visited[i][j] != 0) continue;
				if (!bfs_if_stable_return_true(i, j, code)) {
					gravity(code);
					is_stable = false;
				}
				code++;
				if (!is_stable) break;
			}
			if (!is_stable) break;
		}
		if (is_stable) break;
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
	arr = vector<vector<char>>(n + 1, vector<char>(m));
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	int turns;
	cin >> turns;
	for (int i = 0; i < turns; i++) {
		int height;
		cin >> height;

		if (i % 2 == 0) {	// 왼 -> 오
			for (int j = 0; j < m; j++) {
				if (arr[n - height + 1][j] == 'x') {
					arr[n - height + 1][j] = '.';
					gravity_check();
					break;
				}
			}
		}
		else {	// 왼 <- 오
			for (int j = m - 1; j >= 0; j--) {
				if (arr[n - height + 1][j] == 'x') {
					arr[n - height + 1][j] = '.';
					gravity_check();
					break;
				}
			}
		}
	}

	print();

	return 0;
}