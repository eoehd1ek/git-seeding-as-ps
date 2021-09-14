#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
// const ll INF = 987'654'321;
const ll INF = 1'000'000'001;


vector<vector<pair<int,int>>> arr(10001);
vector<int> visited(10001);

void bfs(int start, int end) {
	visited[start] = 0;
	priority_queue<pair<int, int>> q;
	q.push({ INF, start });
	while (!q.empty()) {
		int current = q.top().second;
		int cost = q.top().first;
		q.pop();

		if (current == end || visited[current] > cost) {
			continue;
		}

		for (pair<int, int> i : arr[current]) {
			int next = i.first;
			int next_cost = min(i.second, cost);

			if (visited[next] < next_cost) {
				visited[next] = next_cost;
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

	int a, b, c;
	for (int i = 0; i < m; i++) {
		cin >> a >> b >> c;
		arr[a].push_back({ b, c });
		arr[b].push_back({ a, c });
	}

	int start, end;
	cin >> start >> end;
	
	bfs(start, end);
	cout << visited[end];

	return 0;
}