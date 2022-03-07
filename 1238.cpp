#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<vector<pair<int, int>>> arr(1001);
vector<int> d1(1001, INF);
vector<int> d2(1001, INF);

void dijkstra1(int start) {
	priority_queue<pair<int, int>> q;
	d1[start] = 0;
	q.push({ 0, start });

	while (!q.empty()) {
		int current = q.top().second;
		int cost = -q.top().first;
		q.pop();

		if (d1[current] < cost) continue;
		for (int i = 0; i < arr[current].size(); i++) {
			int next = arr[current][i].first;
			int next_cost = cost + arr[current][i].second;

			if (next_cost < d1[next]) {
				d1[next] = next_cost;
				q.push({ -next_cost, next });
			}
		}
	}
}

void dijkstra2(int start) {
	priority_queue<pair<int, int>> q;
	d2[start] = 0;
	q.push({ 0, start });

	while (!q.empty()) {
		int current = q.top().second;
		int cost = -q.top().first;
		q.pop();

		if (d2[current] < cost) continue;
		for (int i = 0; i < arr[current].size(); i++) {
			int next = arr[current][i].first;
			int next_cost = cost + arr[current][i].second;

			if (next_cost < d2[next]) {
				d2[next] = next_cost;
				q.push({ -next_cost, next });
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

	int n, m, x;
	cin >> n >> m >> x;
	int a, b, c;
	for (int i = 0; i < m; i++) {
		cin >> a >> b >> c;
		arr[a].push_back({ b, c });
	}

	dijkstra1(x);	// 복귀 x -> i

	int ans = 0;
	for (int i = 1; i <= n; i++) {
		if (i == x) continue;
		d2 = vector<int>(1001, INF);
		dijkstra2(i);				// 가는 길 i -> x;
		ans = max(ans, d1[i] + d2[x]);
	}

	cout << ans;

	return 0;
}