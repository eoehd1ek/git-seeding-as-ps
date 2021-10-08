#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<bool> visited;

bool dfs(int current, int depth) {
	if (depth >= 5) {
		return true;
	}
	for (int next : arr[current]) {
		if (!visited[next]) {
			visited[next] = true;
			if (dfs(next, depth + 1)) {
				return true;
			}
			visited[next] = false;
		}
	}
	return false;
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

	arr = vector<vector<int>>(n);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		arr[a].push_back(b);
		arr[b].push_back(a);
	}

	visited = vector<bool>(n);
	bool find_relation = false;
	for (int i = 0; i < n; i++) {
		if (find_relation) break;
		visited[i] = true;
		find_relation = dfs(i, 1);
		visited[i] = false;
	}

	cout << find_relation;

	return 0;
}