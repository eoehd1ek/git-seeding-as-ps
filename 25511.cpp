#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<int> visited;
vector<int> link;
void init(int n) {
	arr = vector<vector<int>>(n + 1);
	visited = vector<int>(n + 1, INF);
	link = vector<int>(n + 1);
}

void bfs(int start) {
	queue<pair<int, int>> q;
	q.push({ start, 0 });
	visited[start] = 0;

	while (!q.empty()) {
		int current = q.front().first;
		int depth = q.front().second;
		q.pop();

		int next_depth = depth + 1;
		for (int next : arr[current]) {
			if (visited[next] == INF) {
				q.push({ next, next_depth });
				visited[next] = next_depth;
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


	int n, k;
	cin >> n >> k;

	init(n);
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;

		arr[a].push_back(b);
	}

	bfs(0);
	for (int i = 0; i < n; i++) {
		int a;
		cin >> a;
		link[a] = i;
	}

	int result = visited[link[k]];
	cout << result << "\n";

	return 0;
}