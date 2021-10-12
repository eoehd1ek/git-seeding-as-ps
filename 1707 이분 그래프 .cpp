#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<bool>vertex_color;
vector<bool>visited;

void dfs(int current, bool color) {
	for (int next : arr[current]) {
		if (!visited[next]) {
			visited[next] = true;
			vertex_color[next] = !color;
			dfs(next, !color);
		}
	}
}

bool is_bipartite_graph(int vertex_size) {
	for (int i = 1; i <= vertex_size; i++) {
		for (int next : arr[i]) {
			if (vertex_color[i] == vertex_color[next]) {
				return false;
			}
		}
	}
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int v, e;
		cin >> v >> e;

		// 간선 입력
		arr = vector<vector<int>>(v + 1);
		for (int i = 0; i < e; i++) {
			int a, b;
			cin >> a >> b;
			arr[a].push_back(b);
			arr[b].push_back(a);
		}

		vertex_color = vector<bool>(v + 1);
		visited = vector<bool>(v + 1);

		for (int i = 1; i <= v; i++) {
			if (!visited[i]) {
				visited[i] = true;
				vertex_color[i] = true;
				dfs(i, true);
			}
		}

		bool result = is_bipartite_graph(v);
		if (result) {
			cout << "YES\n";
		}
		else {
			cout << "NO\n";
		}
	}

	return 0;
}