#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


char type[1001];
int parent[1001];
int level[1001];

void init(int n) {
	for (int i = 1; i <= n; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int u) {
	if (u == parent[u]) return u;
	return parent[u] = find(parent[u]);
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

bool is_all_visited(int n) {
	int first = parent[1];
	for (int i = 2; i <= n; i++) {
		if (first != find(i)) {
			return false;
		}
	}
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
	init(n);

	for (int i = 1; i <= n; i++) {
		cin >> type[i];
	}

	priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> q;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;

		if (type[a] == type[b]) continue;

		q.push({ c, {a, b} });
	}

	int result = 0;
	while (!q.empty()) {
		int a = q.top().second.first;
		int b = q.top().second.second;
		int cost = q.top().first;
		q.pop();

		if (merge(a, b)) {
			result += cost;
		}
	}

	if (is_all_visited(n)) {
		cout << result << "\n";
	}
	else {
		cout << "-1\n";
	}

	return 0;
}