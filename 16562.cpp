#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int ME = 0;
int parent[10001];
int level[10001];

void init(int n) {
	for (int i = 0; i <= n; i++) {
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
	if (level[a] < level[b]) {
		swap(a, b);
	}

	parent[b] = a;
	level[a] += level[b];
	return true;
}

bool is_make_able_friend(int n) {
	int first = find(0);
	for (int i = 1; i <= n; i++) {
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


	int n, m, k;
	cin >> n >> m >> k;

	init(n);

	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;

	for (int i = 1; i <= n; i++) {
		int cost;
		cin >> cost;
		q.push({ cost, i });
	}

	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		merge(a, b);
	}

	ll result = 0;
	while (!q.empty()) {
		int cost = q.top().first;
		int a = q.top().second;
		q.pop();

		if (merge(ME, a)) {
			result += cost;
		}
	}

	if (is_make_able_friend(n) && k >= result) {
		cout << result << "\n";
	}
	else {
		cout << "Oh no" << "\n";
	}

	return 0;
}