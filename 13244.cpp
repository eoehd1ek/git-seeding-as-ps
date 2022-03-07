#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent(1001);
vector<int> level(1001);

void init(int n) {
	for (int i = 1; i <= n; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find_parent(int u) {
	if (u == parent[u]) {
		return u;
	}
	else {
		int p = find_parent(parent[u]);
		return parent[u] = p;
	}
}

void merge(int a, int b) {
	a = find_parent(a);
	b = find_parent(b);

	if (a == b) return;

	if (level[a] < level[b]) swap(a, b);

	parent[b] = a;
	level[a] += level[b];
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;
	while (tc--) {
		int n, m;
		cin >> n >> m;
		
		// 그래프인 경우
		if (n - m != 1) {	// 트리의 간선은 노드 - 1개
			cout << "graph\n";

			int a, b;
			for (int i = 0; i < m; i++) cin >> a >> b;
			continue;
		}

		init(n);
		bool is_tree = true;
		int a, b;
		for (int i = 0; i < m; i++) {
			cin >> a >> b;

			if (find_parent(a) == find_parent(b)) {
				is_tree = false;
			}
			merge(a, b);
		}

		if (is_tree) {
			cout << "tree\n";
		}
		else {
			cout << "graph\n";
		}
	}

	return 0;
}