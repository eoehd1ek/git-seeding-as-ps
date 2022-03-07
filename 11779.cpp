#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<vector<pair<int, int>>> arr(1001);
vector<vector<int>> path(1001);
vector<int> d(1001, INF);

void dijkstra(int start) {
	d[start] = 0;
	path[start].push_back(start);

	priority_queue<pair<int, int>> q;
	q.push({ 0, start });

	while (!q.empty()) {
		int current = q.top().second;
		int cost = -q.top().first;
		q.pop();

		if (d[current] < cost) continue;
		for (int i = 0; i < arr[current].size(); i++) {
			int next = arr[current][i].first;
			int next_cost = arr[current][i].second + cost;

			if (next_cost < d[next]) {
				d[next] = next_cost;
				q.push({ -next_cost, next });
				path[next] = path[current];
				path[next].push_back(next);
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


	int n, m;
	cin >> n;
	cin >> m;

	int a, b, c;
	for (int i = 0; i < m; i++) {
		cin >> a >> b >> c;
		arr[a].push_back({ b,c });
	}

	int start, end;
	cin >> start >> end;

	dijkstra(start);

	cout << d[end] << "\n";
	cout << path[end].size() << "\n";
	for (int i : path[end]) {
		cout << i << " ";
	}

	return 0;
}