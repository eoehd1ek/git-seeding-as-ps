#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;
vector<int> level;

void init(int node_size) {
	parent = vector<int>(node_size + 1);
	level = vector<int>(node_size + 1);
	for (int i = 1; i <= node_size; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int u) {
	if (parent[u] == u) return u;
	return parent[u] = find(parent[u]);
}

// 결합 시 true 반환
bool merge(int a, int b) {
	a = find(a);
	b = find(b);

	if (a == b) return false;

	if (level[a] < level[b]) swap(a, b);

	parent[b] = a;
	level[a] += level[b];
	return true;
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

	priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> q;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		q.push({ c, {a, b} });
	}

	init(n);

	int result = 0;
	while (!q.empty()) {
		int cost = q.top().first;
		int a = q.top().second.first;
		int b = q.top().second.second;
		q.pop();

		if (merge(a, b)) {
			result += cost;
		}
	}

	cout << result;

	return 0;
}