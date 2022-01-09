#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<bool> visited;

int bfs(int start) {
	// 방문 기록 초기화
	visited = vector<bool>(visited.size());

	queue<int> q;
	q.push(start);
	visited[start] = true;

	int result = 0;
	while (!q.empty()) {
		int current = q.front();
		q.pop();

		result++;

		for (int next : arr[current]) {
			if (!visited[next]) {
				q.push(next);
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


	int n, m;
	cin >> n >> m;

	arr = vector<vector<int>>(n + 1);
	visited = vector<bool>(n + 1);
	for (int i = 0; i < m; i++) {
		// a 가 b 를 신뢰한다.
		int a, b;
		cin >> a >> b;

		arr[b].push_back(a);
	}

	int best_amount = 0;
	vector<int> result;
	for (int i = 1; i <= n; i++) {
		int amount = bfs(i);

		if (amount > best_amount) {
			result.clear();
			result.push_back(i);
			best_amount = amount;
		}
		else if (amount == best_amount) {
			result.push_back(i);
		}
	}

	for (int i : result) {
		cout << i << " ";
	}

	return 0;
}