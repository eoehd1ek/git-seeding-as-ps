#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<bool>> arr;
vector<vector<bool>> visited;
vector<vector<bool>> used_switch;
map<pair<int, int>, vector<pair<int, int>>> switchs;
vector<pair<int, int>> xy{
	{1, 0},
	{-1, 0},
	{0, 1},
	{0, -1}
};

bool able(int i, int j) {
	if (i <= 0 || i > n || j <= 0 || j > m) {
		return false;
	}
	return true;
}

void bfs() {
	const pair<int, int> start = { 1, 1 };
	while (true) {
		bool is_stable = true;

		visited = vector<vector<bool>>(n + 1, vector<bool>(n + 1));
		queue<pair<int, int>> q;
		q.push(start);
		visited[start.first][start.second] = true;

		while (!q.empty()) {
			int i = q.front().first;
			int j = q.front().second;
			q.pop();

			// 이 지역의 스위치를 한 번도 작동하지 않았다면 키기
			if (!used_switch[i][j]) {
				used_switch[i][j] = true;
				is_stable = false;
				for (const pair<int, int>& p : switchs[{i, j}]) {
					arr[p.first][p.second] = true;
				}
			}

			// 상하좌우 이동 과정
			for (const pair<int, int>& p : xy) {
				int next_i = i + p.first;
				int next_j = j + p.second;
				if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j]) {
					visited[next_i][next_j] = true;
					q.push({ next_i, next_j });
				}
			}
		}

		// 한 번도 스위치를 켜지 않으면 반복
		if (is_stable) {
			break;
		}
	}
}

int check() {
	int result = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (arr[i][j]) {
				result++;
			}
		}
	}
	return result;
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

	arr = vector<vector<bool>>(n + 1, vector<bool>(n + 1));
	arr[1][1] = true;
	used_switch = vector<vector<bool>>(n + 1, vector<bool>(n + 1));

	// 스위치 위치 입력
	for (int i = 0; i < m; i++) {
		int x, y, a, b;
		cin >> x >> y >> a >> b;
		switchs[{x, y}].push_back({ a,b });
	}

	bfs();
	int result = check();
	cout << result;

	return 0;
}