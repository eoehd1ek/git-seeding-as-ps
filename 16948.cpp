#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> visited;
int n;
int a, b, c, d;
vector<pair<int, int>> xy{
	{-2, -1},
	{-2, 1},
	{0, -2},
	{0, 2},
	{2, -1},
	{2, 1}
};

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

void bfs() {
	visited[a][b] = 0;
	queue<pair<int, int>> q;
	q.push({ a, b });

	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		int cost = visited[i][j] + 1;
		q.pop();

		if (i == c && j == d) break;

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;

			if (able(next_i, next_j) && cost < visited[next_i][next_j]) {
				visited[next_i][next_j] = cost;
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


	cin >> n;
	cin >> a >> b >> c >> d;

	visited = vector<vector<int>>(n, vector<int>(n, INF));

	bfs();

	if (visited[c][d] == INF) cout << -1;
	else cout << visited[c][d];

	return 0;
}