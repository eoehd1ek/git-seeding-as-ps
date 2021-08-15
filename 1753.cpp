#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987654321;

vector<vector<pair<int, int>>> edge(20001);
vector<int> graph(20001, INF);

void dijkstra(int start) {
	graph[start] = 0;
	priority_queue<pair<int, int>> pq;
	pq.push({ 0, start });
	
	while (!pq.empty()) {
		int current = pq.top().second;		// 현재 노드 위치
		int cost = -pq.top().first;		// 현재 노드에 누적된 거리 값
		pq.pop();

		if (graph[current] < cost) continue;	// 이미 최단 거리일 경우 넘어감
		for (int i = 0; i < edge[current].size(); i++) {
			int next_node = edge[current][i].first;
			int next_cost = cost + edge[current][i].second;
			
			if (next_cost < graph[next_node]) {
				graph[next_node] = next_cost;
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


	int v, e, start;
	cin >> v >> e;
	cin >> start;

	int a, b, c;
	for (int i = 0; i < e; i++) {
		cin >> a >> b >> c;
		edge[a].push_back({ b, c });
	}

	dijkstra(start);

	for (int i = 1; i <= v; i++) {
		if (graph[i] != INF) {
			cout << graph[i] << "\n";
		}
		else {
			cout << "INF\n";
		}
	}

	return 0;
}