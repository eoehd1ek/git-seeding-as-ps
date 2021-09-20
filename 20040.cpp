#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;
vector<int> level;

void init(int nodeSize) {
	for (int i = 0; i < nodeSize; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int node) {
	if (node == parent[node]) return node;
	int p = find(parent[node]);
	return parent[node] = p;
}

void merge(int a, int b) {
	a = find(a);
	b = find(b);

	if (a == b) return;
	if (level[a] < level[b]) swap(a, b);

	parent[b] = a;
	level[a]+= level[b];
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

	parent = vector<int>(n );
	level = vector<int>(n );

	init(n);

	bool is_playing = true;
	int a, b;
	for (int i = 1; i <= m; i++) {
		cin >> a >> b;
		if (find(a) == find(b)) {
			cout << i;
			is_playing = false;
			break;
		}
		merge(a, b);
	}

	if (is_playing) {
		cout << 0;
	}

	return 0;
}