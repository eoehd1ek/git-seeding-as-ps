#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<pair<int, int>>> arr;
vector<int> dij;

void dijkstra(int start, int size) {
	dij = vector<int>(size + 1, INF);
	dij[start] = 0;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
	q.push({ 0, start });

	while (!q.empty()) {
		int current = q.top().second;
		int cost = q.top().first;
		q.pop();

		if (dij[current] < cost) continue;
		for (auto it : arr[current]) {
			int next = it.first;
			int next_cost = cost + it.second;

			if (next_cost < dij[next]) {
				dij[next] = next_cost;
				q.push({ next_cost, next });
			}
		}
	}
}

void answer_print() {
	int hacked_count = 0;
	int last_time = 0;
	for (int i = 1; i < dij.size(); i++) {
		if (dij[i] != INF) {
			hacked_count++;
			last_time = max(last_time, dij[i]);
		}
	}
	cout << hacked_count << " " << last_time << "\n";
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n, d, c;
		cin >> n >> d >> c;

		arr = vector<vector<pair<int, int>>>(n + 1);

		for (int i = 0; i < d; i++) {
			int a, b, s;
			cin >> a >> b >> s;
			arr[b].push_back({ a,s });
		}

		dijkstra(c, n);
		answer_print();
	}

	return 0;
}