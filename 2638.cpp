#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<vector<int>> arr(101, vector<int>(101));		// 0과 1만 존재
vector<vector<int>> air_map(101, vector<int>(101));
bool visited[101][101];
int n, m;
int cheeses;
pair<int, int> xy[] = {
	{-1, 0},
	{1, 0},
	{0, -1},
	{0, 1}
};

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

// 녹는 치즈인지 확인
bool check_cheese_melt(int i, int j) {
	int counter = 0;

	for (int k = 0; k < 4; k++) {
		int next_i = i + xy[k].first;
		int next_j = j + xy[k].second;

		if (able(next_i, next_j) && air_map[next_i][next_j] == 0) {
			counter++;
		}
	}

	return (counter >= 2) ? true : false;
}

bool air_able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m || visited[i][j] || arr[i][j] == 1) {
		return false;
	}
	return true;
}

// 외부 공기가 닿는 위치 정보 만들기
void air_bfs(int start_i, int start_j) {
	if (visited[start_i][start_j]) return;

	visited[start_i][start_j] = true;
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();
		air_map[i][j] = 0;

		for (int k = 0; k < 4; k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;

			if (air_able(next_i, next_j)) {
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


	/* air_map 에서
	   0은 외부 공기
	   1은 치즈
	   -1은 냉기?
	   */

	// 안 녹은 치즈 좌표 저장 set
	set<pair<int, int>> cheese_set;
	cin >> n >> m;
	cheeses = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
			if (arr[i][j] == 1) {
				cheese_set.insert({ i, j });
				cheeses++;
			}
		}
	}

	int times = 0;
	while (cheeses > 0) {
		// 외부 공기 air_map 만들기
		memset(visited, 0, sizeof(visited));
		air_map = vector<vector<int>>(101, vector<int>(101, -1));
		queue<pair<int, int>> will_melt_queue;

		for (int i = 0; i < n; i++) {
			air_bfs(i, 0);
			air_bfs(i, m - 1);
		}
		for (int j = 1; j < m - 1; j++) {
			air_bfs(0, j);
			air_bfs(n - 1, j);
		}

		// 녹는 치즈 확인
		for (auto it = cheese_set.begin(); it != cheese_set.end(); it++) {
			int i = it->first;
			int j = it->second;

			if (check_cheese_melt(i, j)) {
				will_melt_queue.push({ i,j });
				arr[i][j] = 0;
				cheeses--;
			}
		}

		// 녹는 치즈 set에서 삭제
		while (!will_melt_queue.empty()) {
			cheese_set.erase(will_melt_queue.front());
			will_melt_queue.pop();
		}

		times++;
	}

	cout << times;

	return 0;
}