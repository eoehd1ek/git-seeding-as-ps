#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


priority_queue <pair<int, pair<int, int>>> q;
vector<int> parent;
vector<int> level;

void union_init(int node_size) {
	for (int i = 1; i <= node_size; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int u) {
	if (u == parent[u]) {
		return u;
	}
	else {
		int p = find(parent[u]);
		return parent[u] = p;
	}
}

// 이미 존재하면 true, 새로 생성하면 false
bool merge(int a, int b) {
	a = find(a);
	b = find(b);

	if (a == b) return true;

	if (level[a] < level[b]) swap(a, b);

	parent[b] = a;
	level[a] += level[b];
	return false;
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

	parent = vector<int>(n + 1);
	level = vector<int>(n + 1);
	union_init(n);

	int a, b, c;
	for (int i = 0; i < m; i++) {
		cin >> a >> b >> c;
		q.push({ -c, {a, b} });
	}

	int result = 0;
	for (int i = 0; i < m; i++) {
		int cost = -q.top().first;
		int a = q.top().second.first;
		int b = q.top().second.second;
		q.pop();

		if (!merge(a, b)) {
			result += cost;
		}
	}

	cout << result;

	return 0;
}