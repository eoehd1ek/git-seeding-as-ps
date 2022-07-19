#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int parent[100001];
int level[100001];

void init(int n) {
	for (int i = 1; i <= n; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int n) {
	if (n == parent[n]) return n;
	return parent[n] = find(parent[n]);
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

bool is_all_link(int n) {
	int root = find(1);
	for (int i = 2; i <= n; i++) {
		if (root != find(i)) {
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

	ll max_cost = 0;
	priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater< pair<int, pair<int, int>>>> q;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;

		q.push({ c, {a, b} });
		max_cost += c;
	}

	ll used_cost = 0;
	while (!q.empty()) {
		int a = q.top().second.first;
		int b = q.top().second.second;
		int cost = q.top().first;
		q.pop();

		if (merge(a, b)) {
			used_cost += cost;
		}
	}

	// 정답은 절약한 코스트 
	ll result = max_cost - used_cost;
	if (is_all_link(n)) {
		cout << result << "\n";
	}
	else {
		cout << "-1\n";
	}

	return 0;
}