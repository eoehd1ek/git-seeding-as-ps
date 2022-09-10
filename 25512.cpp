#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int BLACK = 0;
const int WHITE = 1;

vector<vector<int>> arr;
vector<vector<int>> cost;
vector<bool> visited;

void init(int n) {
	arr = vector<vector<int>>(n + 1);
	cost = vector<vector<int>>(n + 1, vector<int>(2));
}

void visited_init(int n) {
	visited = vector<bool>(n + 1);
}

ll bfs(int start, int start_color) {
	queue<pair<int, int>> q;
	q.push({ start, start_color });
	visited[start] = true;

	ll result = 0;
	while (!q.empty()) {
		int current = q.front().first;
		int color = q.front().second;
		q.pop();

		result += cost[current][color];

		for (int next : arr[current]) {
			if (!visited[next]) {
				q.push({ next, !color });
				visited[next] = true;
			}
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


	int n;
	cin >> n;

	init(n);
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;
		arr[a].push_back(b);
	}

	for (int i = 0; i < n; i++) {
		cin >> cost[i][0] >> cost[i][1];
	}

	visited_init(n);
	ll result = bfs(0, BLACK);

	visited_init(n);
	result = min(result, bfs(0, WHITE));

	cout << result << "\n";

	return 0;
}