#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int world_n = 500;
const int world_m = 500;

vector<vector<int>> arr;
vector<vector<int>> dij;
vector<pair<int, int>> xy{ {0,1}, {0,-1},{1,0},{-1,0} };

void init() {
	arr = vector<vector<int>>(world_n + 2, vector<int>(world_m + 2));
	dij = vector<vector<int>>(world_n + 2, vector<int>(world_m + 2, INF));
}

bool able(int i, int j) {
	if (i < 0 || i > world_n || j < 0 || j > world_m || arr[i][j] == INF) {
		return false;
	}
	return true;
}

void dijkstra() {
	priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>>q;
	q.push({ 0, {0,0} });
	dij[0][0] = 0;

	while (!q.empty()) {
		int cost = q.top().first;
		int i = q.top().second.first;
		int j = q.top().second.second;
		q.pop();

		if (cost > dij[i][j]) continue;

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;

			if (able(next_i, next_j)) {
				int next_cost = cost + arr[next_i][next_j];
				if (next_cost < dij[next_i][next_j]) {
					q.push({ next_cost, {next_i, next_j} });
					dij[next_i][next_j] = next_cost;
				}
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


	init();

	// 위험 구역
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int x1, y1, x2, y2;
		cin >> x1 >> y1 >> x2 >> y2;
		for (int j = min(x1, x2); j <= max(x1, x2); j++) {
			for (int k = min(y1, y2); k <= max(y1, y2); k++) {
				arr[j][k] = 1;
			}
		}
	}

	// 죽음 구역
	int m;
	cin >> m;
	for (int i = 0; i < m; i++) {
		int x1, y1, x2, y2;
		cin >> x1 >> y1 >> x2 >> y2;
		for (int j = min(x1, x2); j <= max(x1, x2); j++) {
			for (int k = min(y1, y2); k <= max(y1, y2); k++) {
				arr[j][k] = INF;
			}
		}
	}

	dijkstra();

	int result = -1;
	if (dij[world_n][world_m] != INF) {
		result = dij[world_n][world_m];
	}
	cout << result << "\n";

	return 0;
}