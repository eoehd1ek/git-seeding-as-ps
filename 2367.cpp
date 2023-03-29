#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 400;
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


	int n, k, d;
	cin >> n >> k >> d;

	const int START = 1;
	const int END = 404;
	for (int i = 1; i <= d; ++i) {
		int amount;
		cin >> amount;
		int start = 300 + i;
		capacity[start][END] = amount;
		adj[start].push_back(END);
		adj[END].push_back(start);
	}

	for (int i = 1; i <= n; ++i) {
		int start = 100 + i;
		capacity[START][start] = k;
		adj[START].push_back(start);
		adj[start].push_back(START);

		int z;
		cin >> z;
		for (int j = 0; j < z; ++j) {
			int food_number;
			cin >> food_number;
			int end = 300 + food_number;
			capacity[start][end] = 1;
			adj[start].push_back(end);
			adj[end].push_back(start);
		}
	}

	int result = max_flow(START, END);
	cout << result << "\n";

	return 0;
}