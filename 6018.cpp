#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;
vector<int> level;

void init(int n) {
	parent = vector<int>(n + 1);
	level = vector<int>(n + 1);

	for (int i = 1; i <= n; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int u) {
	if (u == parent[u]) return parent[u];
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

bool is_same_set(int a, int b) {
	return find(a) == find(b);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m, q;
	cin >> n >> m >> q;

	init(n);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		merge(a, b);
	}

	for (int i = 0; i < q; i++) {
		int a, b;
		cin >> a >> b;

		if (is_same_set(a, b)) {
			cout << "Y\n";
		}
		else {
			cout << "N\n";
		}
	}

	return 0;
}