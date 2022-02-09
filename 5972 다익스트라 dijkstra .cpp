#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<pair<int, int>>> arr;
vector<int> dij;

void init(int size) {
	arr = vector<vector<pair<int, int>>>(size + 1);
	dij = vector<int>(size + 1, INF);
}

void dijkstra(int start, int end) {
	// <cost, current>
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
	dij[start] = 0;
	q.push({ 0, start });

	while (!q.empty()) {
		int cost = q.top().first;
		int current = q.top().second;
		q.pop();

		if (dij[current] < cost) continue;
		for (const pair<int, int>& p : arr[current]) {
			int next = p.first;
			int next_cost = cost + p.second;

			if (next_cost < dij[next]) {
				dij[next] = next_cost;
				q.push({ next_cost, next });
			}
		}
	}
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
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		arr[a].push_back({ b,c });
		arr[b].push_back({ a,c });
	}

	dijkstra(1, n);

	cout << dij[n];

	return 0;
}