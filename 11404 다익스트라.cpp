#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<vector<pair<int, int>>> arr(101);
vector<int> dij(101, INF);

void dijkstra(int start) {
	dij[start] = 0;
	priority_queue<pair<int, int>> q;
	q.push({ 0, start });
	
	while (!q.empty()) {
		int current = q.top().second;
		int cost = -q.top().first;
		q.pop();

		if (dij[current] < cost) continue;
		for (auto i : arr[current]) {
			int next = i.first;
			int next_cost = i.second + cost;
			
			if (next_cost < dij[next]) {
				dij[next] = next_cost;
				q.push({ -next_cost, next });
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
	for (int i = 0; i < m; i++) {
		cin >> a >> b >> c;
		arr[a].push_back({ b,c });
	}

	for (int i = 1; i <= n; i++) {
		dij = vector<int>(101, INF);
		dijkstra(i);

		for (int j = 1; j <= n; j++) {
			if (dij[j] == INF) {
				cout << "0 ";
			}
			else {
				cout << dij[j] << " ";
			}
		}
		cout << "\n";
	}

	return 0;
}