#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<vector<int>> arr(130, vector<int>(130));
vector<vector<int>> dij;
vector<pair<int, int>> xy{
	{-1, 0},
	{1, 0 },
	{0, -1},
	{0, 1}
};

bool able(int i, int j) {
	if (i < 1 || i > n || j < 1 || j > n) {
		return false;
	}
	return true;
}

void dijkstra(int start_i, int start_j) {
	dij = vector<vector<int>>(n + 1, vector<int>(n + 1, INF));
	dij[start_i][start_j] = arr[start_i][start_j];
	priority_queue<pair<int, pair<int, int>>> q;
	q.push({ -arr[start_i][start_j], {start_i, start_j} });

	while (!q.empty()) {
		int cost = -q.top().first;
		int i = q.top().second.first;
		int j = q.top().second.second;
		q.pop();

		if (dij[i][j] < cost) continue;
		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			int next_cost = cost + arr[next_i][next_j];
			if (able(next_i, next_j) && next_cost < dij[next_i][next_j]) {
				dij[next_i][next_j] = next_cost;
				q.push({ -next_cost ,{next_i, next_j} });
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

	int counter = 1;
	while (counter) {
		cin >> n;
		if (n == 0) break;

		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= n; j++) {
				cin >> arr[i][j];
			}
		}

		dijkstra(1, 1);

		cout << "Problem " << counter++ << ": " << dij[n][n] << "\n";
	}

	return 0;
}