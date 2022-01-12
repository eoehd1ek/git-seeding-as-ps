#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
#include <unordered_set>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;
vector<int> level;

void init(int size) {
	parent = vector<int>(size + 1);
	level = vector<int>(size + 1);
	for (int i = 1; i <= size; i++) {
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

	if (level[a] < level[b]) {
		swap(a, b);
	}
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


	int n;
	cin >> n;

	vector<vector<int>> arr(n + 1, vector<int>(n + 1));
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cin >> arr[i][j];
		}
	}

	// { cost, {i, j} }
	priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> q;
	for (int i = 1; i <= n; i++) {
		for (int j = i + 1; j <= n; j++) {
			q.push({ arr[i][j], {i, j} });
		}
	}

	init(n);
	ll result = 0;
	while (!q.empty()) {
		int cost = q.top().first;
		int i = q.top().second.first;
		int j = q.top().second.second;
		q.pop();

		if (merge(i, j)) {
			result += cost;
		}
	}

	cout << result;

	return 0;
}