#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<pair<int, int>>> arr;

int bfs(int start, int end) {

	vector<bool> visited(n + 1);
	queue<pair<int, int>> q;
	q.push({ start, 0 });
	visited[start] = true;

	while (!q.empty()) {
		int current = q.front().first;
		int cost = q.front().second;
		q.pop();
		
		if (current == end) {
			return cost;
		}

		for (int i = 0; i < arr[current].size(); i++) {
			int next = arr[current][i].first;
			int next_cost = arr[current][i].second;
			if (!visited[next]) {
				q.push({ next, cost + next_cost });
				visited[next] = true;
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


	cin >> n >> m;

	arr = vector<vector<pair<int, int>>>(n + 1);
	for (int i = 0; i < n - 1; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		arr[a].push_back({ b,c });
		arr[b].push_back({ a,c });
	}

	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;

		cout << bfs(a, b) << "\n";
	}

	return 0;
}