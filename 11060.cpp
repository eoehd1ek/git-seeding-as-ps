#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<int> arr;
vector<int> visited;

void init(int size) {
	arr = vector<int>(size);
	visited = vector<int>(size, INF);
}

bool able(int i) {
	if (i < 0 || i >= n) {
		return false;
	}
	return true;
}

int bfs(int start, int end) {
	queue<pair<int, int>> q;
	q.push({ start, 0 });
	visited[start] = 0;

	while (!q.empty()) {
		int current = q.front().first;
		int depth = q.front().second;
		q.pop();

		if (current == end) return depth;

		int next_depth = depth + 1;
		for (int next = current + 1; next <= current + arr[current]; next++) {
			if (able(next) && next_depth < visited[next]) {
				visited[next] = next_depth;
				q.push({ next, next_depth });
			}
		}
	}
	return -1;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n;

	init(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int result = bfs(0, n - 1);

	cout << result;

	return 0;
}