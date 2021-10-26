#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int n = 12;
const int m = 6;
vector<vector<char>> arr;
vector<pair<int, int>> xy{
	{1, 0},
	{-1, 0},
	{0, 1},
	{0, -1}
};

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

// 4개 이상이 붙어있다면 바로 true 반환 후 pop 함수 실행
bool bfs(int start_i, int start_j) {
	if (arr[start_i][start_j] == '.') return false;

	vector<vector<bool>> visited(n, vector<bool>(m));
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	visited[start_i][start_j] = true;

	char color = arr[start_i][start_j];
	int same_count = 0;
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		same_count++;
		if (same_count >= 4) return true;

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && !visited[next_i][next_j] && color == arr[next_i][next_j]) {
				q.push({ next_i, next_j });
				visited[next_i][next_j] = true;
			}
		}
	}
	return false;
}

// 인근한 같은 색상을 '.'으로 변경
void pop(int start_i, int start_j) {
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });

	char color = arr[start_i][start_j];
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		arr[i][j] = '.';

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) && color == arr[next_i][next_j]) {
				q.push({ next_i, next_j });
			}
		}
	}
}

// 중력 적용
void gravity(int start_i, int start_j) {
	if (arr[start_i][start_j] == '.') return;

	int i;
	for (i = start_i + 1; i < n; i++) {
		if (arr[i][start_j] != '.') break;
	}
	swap(arr[start_i][start_j], arr[i - 1][start_j]);
}

bool update() {
	bool is_stable = true;
	for (int i = n - 1; i >= 0; i--) {
		for (int j = 0; j < m; j++) {
			if (bfs(i, j)) {
				is_stable = false;
				pop(i, j);
			}
		}
	}
	for (int i = n - 1; i >= 0; i--) {
		for (int j = 0; j < m; j++) {
			gravity(i, j);
		}
	}
	return is_stable;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	// 초기 입력
	arr = vector<vector<char>>(n, vector<char>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	int result = 0;

	while (true) {
		if (update()) break;
		result++;
	}

	cout << result;

	return 0;
}