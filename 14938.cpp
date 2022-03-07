#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<vector<pair<int, int>>> arr(101);
vector<int> dij(101, INF);

void dijkstra(int start) {
	dij[start] = 0;
	priority_queue<pair<int, int>> q;
	q.push({ 0, start });

	while (!q.empty()) {
		int current = q.top().second;
		int cost = -q.top().first;
		q.pop();

		if (dij[current] < cost) continue;
		for (auto i : arr[current]) {
			int next = i.first;
			int next_cost = i.second + cost;

			if (next_cost < dij[next]) {
				dij[next] = next_cost;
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


	int n, m, r;
	cin >> n >> m >> r;

	vector<int> items(n + 1);

	// 지역별 아이템 수 입력
	for (int i = 1; i <= n; i++) {
		cin >> items[i];
	}

	// 경로 입력
	int a, b, c;
	for (int i = 0 ; i < r; i++) {
		cin >> a >> b >> c;
		arr[a].push_back({ b,c });
		arr[b].push_back({ a,c });
	}

	// 정답 찾기
	int max_items = 0;
	for (int i = 1; i <= n; i++) {
		dij = vector<int>(101, INF);
		dijkstra(i);


		int goted_items = 0;
		for (int j = 1; j <= n; j++) {
			if (dij[j] <= m) {
				goted_items += items[j];
			}
		}
		max_items = max(max_items, goted_items);
	}

	cout << max_items;

	return 0;
}