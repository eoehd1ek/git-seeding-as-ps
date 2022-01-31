#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;
vector<int> level;

void init(int size) {
	parent = vector<int>('A' + size);
	level = vector<int>('A' + size);
	for (int i = 0; i < size; i++) {
		parent['A' + i] = 'A' + i;
		level['A' + i] = 1;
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


	while (true) {
		int n;
		cin >> n;

		if (n == 0) break;

		priority_queue<pair<int, pair<char, char>>, vector<pair<int, pair<char, char>>>, greater<pair<int, pair<char, char>>>>q;
		for (int i = 0; i < n - 1; i++) {
			char from;
			int path;

			cin >> from >> path;

			for (int j = 0; j < path; j++) {
				char target;
				int cost;
				cin >> target >> cost;
				q.push({ cost, {from, target} });

			}
		}

		int result = 0;
		init(n);
		while (!q.empty()) {
			int cost = q.top().first;
			char from = q.top().second.first;
			char target = q.top().second.second;
			q.pop();

			if (merge(from, target)) {
				result += cost;
			}
			// cout << from << " -> " << target << " " << cost << "\n";
		}

		cout << result << "\n";
	}

	return 0;
}