#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<int> dij;

void dijkstra(int start, int size) {
	dij = vector<int>(size + 1, INF);
	dij[start] = 0;
	priority_queue < pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
	q.push({ 0, start });

	while (!q.empty()) {
		int current = q.top().second;
		int cost = q.top().first;
		q.pop();

		if (dij[current] < cost) continue;
		for (int next : arr[current]) {
			int next_cost = cost + 1;

			if (next_cost < dij[next]) {
				dij[next] = next_cost;
				q.push({ next_cost, next });
			}
		}
	}
}

vector<int> check(int limit) {
	vector<int> result;
	for (int i = 1; i < dij.size(); i++) {
		if (dij[i] == limit) {
			result.push_back(i);
		}
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m, k, x;
	cin >> n >> m >> k >> x;

	arr = vector<vector<int>>(n + 1);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		// a에서 b로 단방향
		arr[a].push_back(b);
	}

	dijkstra(x, n);
	vector<int> result = check(k);

	if (result.empty()) {
		cout << -1;
	}
	else {
		for (int i : result) {
			cout << i << "\n";
		}
	}

	return 0;
}