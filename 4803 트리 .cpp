#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<int>>arr;
vector<bool> visited;

bool dfs(int prev, int current) {
	visited[current] = true;
	bool is_tree = true;

	for (int next : arr[current]) {
		if (next == prev) continue;
		if (visited[next]) {
			// 사이클이 형성된 경우
			is_tree = false;
		}
		else {
			if (dfs(current, next) == false) {
				is_tree = false;
			}
		}
	}
	return is_tree;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc = 1;
	while (true) {
		cin >> n >> m;
		if (n == 0 && m == 0) break;

		// 간선 입력
		arr = vector<vector<int>>(n + 1);
		visited = vector<bool>(n + 1);
		for (int i = 0; i < m; i++) {
			int a, b;
			cin >> a >> b;
			if (a == b) {
				visited[a] = true;
			}
			else {
				arr[a].push_back(b);
				arr[b].push_back(a);
			}
		}

		int result = 0;
		for (int i = 1; i <= n; i++) {
			if (dfs(0, i)) {
				result++;
			}
		}

		cout << "Case " << tc++ << ": ";
		if (result == 0) {
			cout << "No trees.";
		}
		else if (result == 1) {
			cout << "There is one tree.";
		}
		else {
			cout << "A forest of " << result << " trees.";
		}
		cout << "\n";
	}

	return 0;
}