#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<pair<int, int>>> arr;
vector<int> home;
vector<int> conveni;
vector<int> dij;

void dijkstra(const vector<int>& start, int size) {
	dij = vector<int>(size + 1, INF);
	priority_queue<pair<int, int>> q;
	for (int i : start) {
		dij[i] = 0;
		q.push({ 0, i });
	}

	while (!q.empty()) {
		int cost = -q.top().first;
		int current = q.top().second;
		q.pop();

		if (dij[current] < cost) continue;
		for (auto edge : arr[current]) {
			int next = edge.first;
			int next_cost = edge.second + cost;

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


	int n, m;
	cin >> n >> m;

	arr = vector<vector<pair<int, int>>>(n + 1);
	for (int i = 0; i < m; i++) {		// 간선 입력
		int a, b, c;
		cin >> a >> b >> c;

		arr[a].push_back({ b, c });
		arr[b].push_back({ a, c });
	}

	int p, q;
	cin >> p >> q;
	home = vector<int>(p);
	for (int i = 0; i < p; i++) {	// 집 후보지
		cin >> home[i];
	}
	sort(home.begin(), home.end());

	conveni = vector<int>(q);
	for (int i = 0; i < q; i++) {	// 편의점 후보지
		cin >> conveni[i];
	}
	sort(conveni.begin(), conveni.end());

	dijkstra(conveni, n);

	int result_home = -1;
	int conveni_distance = INF + 1;
	for (int i : home) {
		if (dij[i] < conveni_distance) {
			conveni_distance = dij[i];
			result_home = i;
		}
	}

	cout << result_home;

	return 0;
}