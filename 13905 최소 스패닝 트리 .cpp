#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;
vector<int> level;
vector<vector<pair<int, int>>> arr;
vector<bool> visited;

void init(int size) {
	parent = vector<int>(size + 1);
	level = vector<int>(size + 1);
	arr = vector<vector<pair<int, int>>>(size + 1);
	visited = vector<bool>(size + 1);
	for (int i = 1; i <= size; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int u) {
	if (parent[u] == u) return u;
	else return parent[u] = find(parent[u]);
}

bool merge(int a, int b, int cost) {
	a = find(a);
	b = find(b);

	if (a == b) return false;
	if (level[a] < level[b]) swap(a, b);

	parent[b] = a;
	level[a] += level[b];
	arr[a].push_back({ b, cost });
	arr[b].push_back({ a, cost });
	return true;
}

int dfs(int current, int end, int min_cost) {
	visited[current] = true;
	if (current == end) {
		return min_cost;
	}

	for (const pair<int, int>& p : arr[current]) {
		int next = p.first;
		int cost = p.second;
		if (!visited[next]) {
			int result = dfs(next, end, min(min_cost, cost));
			if (result != 0) return result;
		}
	}
	return 0;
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

	int start, end;
	cin >> start >> end;

	priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, less<pair<int, pair<int, int>>>>q;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		q.push({ c, {a,b} });
	}

	init(n);
	while (!q.empty()) {
		int cost = q.top().first;
		int a = q.top().second.first;
		int b = q.top().second.second;
		q.pop();

		merge(a, b, cost);
	}

	int result = dfs(start, end, INF);

	cout << result;

	return 0;
}