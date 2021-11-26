#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 100000;
vector<vector<int>> arr(LIMIT + 1);
vector<bool> visited(LIMIT + 1);
vector<int> result(LIMIT + 1);

int dfs(int node) {
	int sum = 1;
	for (int i = 0; i < arr[node].size(); i++) {
		if (!visited[arr[node][i]]) {
			visited[arr[node][i]] = true;
			sum += dfs(arr[node][i]);
		}
	}
	return result[node] = sum;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, root, q;
	cin >> n >> root >> q;

	// 간선 정보 입력
	for (int i = 0; i < n - 1; i++) {
		int u, v;
		cin >> u >> v;
		arr[u].push_back(v);
		arr[v].push_back(u);
	}

	visited[root] = true;
	dfs(root);

	// 쿼리 입력
	for (int i = 0; i < q; i++) {
		int u;
		cin >> u;
		cout << result[u] << "\n";
	}

	return 0;
}