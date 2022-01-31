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
	parent = vector<int>(size);
	level = vector<int>(size);
	for (int i = 0; i < size; i++) {
		parent[i] = i;
		level[i] = i;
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


	while (true) {
		int homes, paths;
		cin >> homes >> paths;

		if (homes == 0 && paths == 0) break;

		int path_length = 0;
		priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>>q;
		for (int i = 0; i < paths; i++) {
			int a, b, c;
			cin >> a >> b >> c;
			q.push({ c, {a, b} });
			path_length += c;
		}

		init(homes);
		int lights = 0;
		while (!q.empty()) {
			int cost = q.top().first;
			int a = q.top().second.first;
			int b = q.top().second.second;
			q.pop();

			if (merge(a, b)) {
				lights += cost;
			}
		}
		cout << path_length - lights << "\n";
	}

	return 0;
}