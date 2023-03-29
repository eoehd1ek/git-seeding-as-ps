#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 400 * 2;
vector<vector<int>> capacity(LIMIT + 5, vector<int>(LIMIT + 5));
vector<vector<int>> flow(LIMIT + 5, vector<int>(LIMIT + 5));
vector<vector<int>> adj(LIMIT + 5);
int visited[LIMIT + 5];

int max_flow(int start, int end) {
	int result = 0;
	while (true) {
		memset(visited, 0, sizeof(visited));
		queue<int> q;
		q.push(start);
		while (!q.empty()) {
			int current = q.front();
			q.pop();
			for (int next : adj[current]) {
				if (capacity[current][next] - flow[current][next] > 0 && !visited[next]) {
					q.push(next);
					visited[next] = current;
					if (next == end) break;
				}
			}
		}
		if (visited[end] == 0) break;

		int min_flow = INF;
		for (int i = end; i != start; i = visited[i]) {
			min_flow = min(min_flow, capacity[visited[i]][i] - flow[visited[i]][i]);
		}

		for (int i = end; i != start; i = visited[i]) {
			flow[visited[i]][i] += min_flow;
			flow[i][visited[i]] -= min_flow;
		}
		result += min_flow;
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


	const int BIAS = 400;
	int n, p;
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) {
		adj[i].push_back(i + BIAS);
		adj[i + BIAS].push_back(i);
		capacity[i][i + BIAS] = 1;
	}

	for (int i = 0; i < p; ++i) {
		int a, b;
		cin >> a >> b;

		adj[a + BIAS].push_back(b);
		adj[b].push_back(a + BIAS);

		adj[b + BIAS].push_back(a);
		adj[a].push_back(b + BIAS);

		capacity[a + BIAS][b] = 1;
		capacity[b + BIAS][a] = 1;
	}

	int result = max_flow(1 + BIAS, 2);
	cout << result << "\n";

	return 0;
}