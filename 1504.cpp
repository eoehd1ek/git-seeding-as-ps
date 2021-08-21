#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
// const int INF = 987'654'321;
const int INF = 1000000;


vector<vector<pair<int, int>>> arr(801);	// { node, distance }
vector<int> dij(801, INF);

void dijkstra(int start) {
	dij[start] = 0;
	priority_queue<pair<int, int>> q;	// { distance, node }
	q.push({ 0, start });

	while (!q.empty()) {
		int current = q.top().second;
		int cost = -q.top().first;
		q.pop();

		if (dij[current] < cost) continue;
		for (int i = 0; i < arr[current].size(); i++) {
			int next_node = arr[current][i].first;
			int next_cost = arr[current][i].second + cost;

			if (next_cost < dij[next_node]) {
				dij[next_node] = next_cost;
				q.push({ -next_cost, next_node });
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
	cin >> n >> m;

	int a, b, c;
	for (int i = 1; i <= m; i++) {
		cin >> a >> b >> c;

		arr[a].push_back({ b, c });
		arr[b].push_back({ a, c });
	}

	int ans = 0;
	int v1, v2;
	cin >> v1 >> v2;

	if (v1 == 1 && v2 == n) {	// 1 -> n
		dijkstra(1);

		ans = dij[n];
	}
	else if (v1 == 1) {		// 1-> v2 -> n
		dijkstra(1);
		ans += dij[v2];

		dij = vector<int>(801, INF);
		dijkstra(v2);
		ans += dij[n];
	}
	else if (v2 == n) {		// 1 -> v1 -> n
		dijkstra(1);
		ans += dij[v1];

		dij = vector<int>(801, INF);
		dijkstra(v1);
		ans += dij[n];
	}
	else {					// 1 -> v1 -> v2 -> n
		ll ans1 = 0;
		ll ans2 = 0;

		dijkstra(1);		
		ans1 += dij[v1];
		ans2 += dij[v2];

		// v1 -> v2 -> n
		dij = vector<int>(801, INF);
		dijkstra(v1);
		ans1 += dij[v2];

		dij = vector<int>(801, INF);
		dijkstra(v2);
		ans1 += dij[n];

		// v2 -> v1 -> n
		dij = vector<int>(801, INF);
		dijkstra(v2);
		ans2 += dij[v1];

		dij = vector<int>(801, INF);
		dijkstra(v1);
		ans2 += dij[n];
		
		ans = min(ans1, ans2);
	}

	if (ans >= INF) {
		cout << -1;
	}
	else {
		cout << ans;
	}

	return 0;
}