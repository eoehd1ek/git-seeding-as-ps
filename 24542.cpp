#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<bool> visited;

void init(int size) {
	arr = vector<vector<int>>(size + 1);
	visited = vector<bool>(size + 1);
}

int bfs(int start) {
	queue<int> q;
	q.push(start);
	visited[start] = true;

	int members = 0;
	while (!q.empty()) {
		int current = q.front();
		q.pop();

		members++;

		for (int next : arr[current]) {
			if (!visited[next]) {
				q.push(next);
				visited[next] = true;
			}
		}
	}

	return members;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const ll MOD = 1'000'000'007;

	int n, m;
	cin >> n >> m;

	init(n);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;

		arr[a].push_back(b);
		arr[b].push_back(a);
	}

	vector<int> group_members;
	for (int i = 1; i <= n; i++) {
		if (!visited[i]) {
			int members = bfs(i);
			group_members.push_back(members);
		}
	}

	ll result = 1;
	for (ll mul : group_members) {
		result = result * mul % MOD;
	}

	cout << result;

	return 0;
}