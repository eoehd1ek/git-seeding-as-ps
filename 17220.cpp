#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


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
	vector<vector<int>> adj(129);
	vector<int> level(129);
	for (int i = 0; i < m; ++i) {
		char a, b;
		cin >> a >> b;
		level[b] += 1;
		adj[a].push_back(b);
	}

	int x;
	cin >> x;
	vector<bool> blocked(129);
	for (int i = 0; i < x; ++i) {
		char c;
		cin >> c;
		blocked[c] = true;
	}

	queue<int> q;
	for (int i = 'A'; i <= 'Z'; ++i) {
		if (level[i] != 0 || blocked[i]) continue;
		q.push(i);
	}

	vector<bool> visited(129);
	while (!q.empty()) {
		int current = q.front();
		q.pop();

		for (int next : adj[current]) {
			if (blocked[next] || visited[next]) continue;
			q.push(next);
			visited[next] = true;
		}
	}

	int result = accumulate(visited.begin(), visited.end(), 0);
	cout << result << "\n";

	return 0;
}