#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
// const ll INF = 987'654'321;
const ll INF = 100'000'000'001;

vector<bool> ward;
vector<vector<pair<int, int>>> arr;
vector<ll> dij;

void dijkstra(int start, int size) {
	dij = vector<ll>(size, INF);

	// <cost, index>
	priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> q;
	q.push({ 0, start });
	dij[start] = 0;

	while (!q.empty()) {
		int current = q.top().second;
		ll cost = q.top().first;
		q.pop();

		if (cost > dij[current]) continue;

		for (const pair<int, int>& p : arr[current]) {
			int next = p.first;
			ll next_cost = cost + p.second;
			if ((!ward[next] || next == size - 1) && next_cost < dij[next]) {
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

	// 시야 여부 입력
	ward = vector<bool>(n);
	for (int i = 0; i < n; i++) {
		int see;
		cin >> see;
		ward[i] = see;
	}

	// 간선 입력
	arr = vector<vector<pair<int, int>>>(n);
	for (int i = 0; i < m; i++) {
		int a, b, t;
		cin >> a >> b >> t;
		arr[a].push_back({ b, t });
		arr[b].push_back({ a, t });
	}

	dijkstra(0, n);

	if (dij.back() == INF) {
		cout << -1;
	}
	else {
		cout << dij.back();
	}

	return 0;
}