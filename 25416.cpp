#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 5;
int arr[5][5];
bool visited[5][5];
vector<pair<int, int>> xy{ {0, 1}, {0, -1}, {1, 0}, {-1, 0} };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

int bfs(int start_i, int start_j) {
	queue<pair<int, pair<int, int>>> q;
	q.push({ 0, {start_i, start_j} });
	visited[start_i][start_j] = true;

	while (!q.empty()) {
		int depth = q.front().first;
		int i = q.front().second.first;
		int j = q.front().second.second;
		q.pop();

		if (arr[i][j] == 1) return depth;

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;
			if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] != -1) {
				visited[next_i][next_j] = true;
				q.push({ depth + 1, {next_i, next_j} });
			}
		}
	}

	return -1;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	int start_i, start_j;
	cin >> start_i >> start_j;

	int result = bfs(start_i, start_j);
	cout << result << "\n";

	return 0;
}