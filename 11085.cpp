#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


// { next, cost }
vector<vector<pair<int, int>>> arr;
vector<int> visited;
vector<int> parent;
vector<int> level;

// 0-base
void init(int size) {
	arr = vector<vector<pair<int, int>>>(size);
	visited = vector<int>(size, 0);
	parent = vector<int>(size);
	level = vector<int>(size);

	for (int i = 0; i < size; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int u) {
	if (parent[u] == u) return u;
	else return parent[u] = find(parent[u]);
}

bool merge(int a, int b) {
	a = find(a);
	b = find(b);
	if (a == b) return false;

	if (level[a] < level[b]) swap(a, b);
	parent[b] = a;
	level[a] += level[b];

	return true;
}

int bfs(int start, int end) {
	queue<pair<int, int>> q;
	q.push({ start, INF });
	visited[start] = INF;
	while (!q.empty()) {
		int current = q.front().first;
		int cost = q.front().second;
		q.pop();

		for (const pair<int, int>& p : arr[current]) {
			int next = p.first;
			int next_cost = min(cost, p.second);

			if (visited[next] < next_cost) {
				q.push({ next, next_cost });
				visited[next] = next_cost;
			}
		}
	}

	return visited[end];
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int p, w;
	cin >> p >> w;

	// c -> v 이동
	int c, v;
	cin >> c >> v;

	init(p);
	// {cost, {a, b}}
	priority_queue<pair<int, pair<int, int>>> q;
	for (int i = 0; i < w; i++) {
		int a, b, cost;
		cin >> a >> b >> cost;

		q.push({ cost, {a, b} });
	}

	while (!q.empty()) {
		int cost = q.top().first;
		int a = q.top().second.first;
		int b = q.top().second.second;
		q.pop();

		if (merge(a, b)) {
			arr[a].push_back({ b, cost });
			arr[b].push_back({ a, cost });
		}
	}

	int result = bfs(c, v);
	cout << result << "\n";

	return 0;
}