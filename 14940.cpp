#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<int>> arr;
vector<vector<int>> result;
vector<pair<int, int>> xy{ {0,1}, {0, -1}, {1, 0}, {-1, 0} };

void init() {
	arr = vector<vector<int>>(n, vector<int>(m));
	result = vector<vector<int>>(n, vector<int>(m, INF));
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

void bfs(int start_i, int start_j) {
	queue<pair<int, pair<int, int>>> q;
	q.push({ 0,{start_i, start_j} });
	result[start_i][start_j] = 0;

	while (!q.empty()) {
		int cost = q.front().first;
		int i = q.front().second.first;
		int j = q.front().second.second;
		q.pop();

		int next_cost = cost + 1;
		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;

			if (able(next_i, next_j) && arr[next_i][next_j] && result[next_i][next_j] > next_cost) {
				q.push({ next_cost, {next_i, next_j} });
				result[next_i][next_j] = next_cost;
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


	cin >> n >> m;

	init();
	int start_i = 0;
	int start_j = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
			if (arr[i][j] == 2) {
				start_i = i;
				start_j = j;
			}
		}
	}

	bfs(start_i, start_j);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			int print_value = result[i][j];
			if (arr[i][j] == 0) {
				print_value = 0;
			}
			else if (result[i][j] == INF) {
				print_value = -1;
			}

			cout << print_value << " ";
		}
		cout << "\n";
	}

	return 0;
}