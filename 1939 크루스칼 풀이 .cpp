#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
// const ll INF = 987'654'321;
const ll INF = 1'000'000'001;


vector<int> parent;
vector<int> level;
vector<vector<pair<int, int>>> arr;
vector<bool> visited;

void init_union(int node_size) {
	parent = vector<int>(node_size + 1);
	level = vector<int>(node_size + 1);
	arr = vector<vector<pair<int, int>>>(node_size + 1);
	visited = vector<bool>(node_size + 1);

	for (int i = 1; i <= node_size; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int u) {
	if (u == parent[u]) return u;
	else {
		int p = find(parent[u]);
		return parent[u] = p;
	}
}

bool merge(int a, int b) {
	a = find(a);
	b = find(b);

	if (a == b) return true;

	if (level[a] < level[b]) swap(a, b);

	parent[b] = a;
	level[a] += level[b];
	return false;
}

int bfs(int start, int end) {
	queue<pair<int, int>> q;

	visited[start] = true;
	q.push({ start, INF });

	while (!q.empty()) {
		int current = q.front().first;
		int current_cost = q.front().second;
		q.pop();

		if (current == end) return current_cost;
		for (auto next_node : arr[current]) {
			int next = next_node.first;
			int next_cost = next_node.second;

			if (!visited[next]) {
				visited[next] = true;
				q.push({ next, min(current_cost, next_cost) });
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

	init_union(n);

	priority_queue<pair<int, pair<int, int>>> q;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;

		q.push({ c, {a, b} });
	}

	while (!q.empty()) {
		int cost = q.top().first;
		int a = q.top().second.first;
		int b = q.top().second.second;
		q.pop();

		if (!merge(a, b)) {
			arr[a].push_back({ b, cost });
			arr[b].push_back({ a, cost });
		}
	}

	int start, end;
	cin >> start >> end;

	cout << bfs(start, end);

	return 0;
}