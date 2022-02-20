#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int order_count;
const int NOT_VISITED = -1;
vector<vector<int>> arr;
vector<int> visited;
vector<int> depth_level;

void init(int size) {
	order_count = 1;
	arr = vector<vector<int>>(size + 1);
	visited = vector<int>(size + 1);
	depth_level = vector<int>(size + 1, NOT_VISITED);
}

ll get_result(int size) {
	ll result = 0;
	for (int i = 1; i <= size; i++) {
		result += (ll)visited[i] * depth_level[i];
	}
	return result;
}

void bfs(int start) {
	queue<pair<int, int>> q;
	q.push({ start, 0 });
	visited[start] = order_count++;
	depth_level[start] = 0;

	while (!q.empty()) {
		int current = q.front().first;
		int depth = q.front().second + 1;
		q.pop();

		sort(arr[current].begin(), arr[current].end());
		for (int next : arr[current]) {
			if (depth_level[next] == NOT_VISITED) {
				q.push({ next, depth });
				visited[next] = order_count++;
				depth_level[next] = depth;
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

	// 입력
	init(n);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		arr[a].push_back(b);
		arr[b].push_back(a);
	}

	bfs(r);
	ll result = get_result(n);
	cout << result << "\n";

	return 0;
}