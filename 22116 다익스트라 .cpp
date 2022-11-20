#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


int n;
vector<vector<int>> arr;
vector<vector<int>> dij;
vector<pair<int, int>> xy{ {0, 1}, {0, -1}, {1, 0}, {-1, 0} };

void init(int size) {
	arr = vector<vector<int>>(size, vector<int>(size));
	dij = vector<vector<int>>(size, vector<int>(size, INF));
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

int get_distance(int a, int b) {
	return abs(a - b);
}

void dijkstra(int start_i, int start_j) {
	priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> q;
	dij[start_i][start_j] = 0;
	q.push({ 0, {start_i, start_j} });

	while (!q.empty()) {
		int i = q.top().second.first;
		int j = q.top().second.second;
		int cost = q.top().first;
		q.pop();

		if (cost > dij[i][j]) continue;

		// dij에 들어갈 값은 계속해서 더해지는 것이 아니라
		// 지나온 경로 중 가장 높이 차이 값이다.
		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;
			if (able(next_i, next_j)) {
				int next_cost = max(cost, get_distance(arr[i][j], arr[next_i][next_j]));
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


	cin >> n;
	init(n);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	dijkstra(0, 0);

	int result = dij[n - 1][n - 1];
	cout << result << "\n";

	return 0;
}