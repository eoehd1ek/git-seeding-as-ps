#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<vector<pair<int, int>>> node(20001);
vector<int> d(20001, INF);

void dijkstra(int start) {
	d[start] = 0;
	priority_queue<pair<int, int>> pq;		// first: cost, second: node_number
	pq.push({ 0, start });
	
	while (!pq.empty()) {
		int current = pq.top().second;		// 현재 노드 위치
		int cost = -pq.top().first;			// 현재 노드에 누적된 거리 값
		pq.pop();

		if (d[current] < cost) continue;	// 이미 최단 거리일 경우 넘어감
		for (int i = 0; i < node[current].size(); i++) {
			int next_node = node[current][i].first;
			int next_cost = cost + node[current][i].second;
			
			if (next_cost < d[next_node]) {
				d[next_node] = next_cost;
				pq.push({ -next_cost, next_node });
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
		node[a].push_back({ b, c });
	}

	int start, end;
	cin >> start >> end;

	dijkstra(start);

	cout << d[end];

	return 0;
}