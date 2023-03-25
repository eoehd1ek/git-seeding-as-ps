#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 300;
vector<vector<int>> k1_adj(LIMIT + 1);
vector<vector<int>> k2_adj(LIMIT + 1);
vector<int> k1_arr_a(LIMIT + 1);
vector<int> k1_arr_b(LIMIT + 1);
vector<int> k2_arr_a(LIMIT + 1);
vector<int> k2_arr_b(LIMIT + 1);
vector<bool> visited(LIMIT + 1);

bool k1_dfs(int current) {
	visited[current] = true;
	for (int next : k1_adj[current]) {
		if (k1_arr_b[next] == 0 || (!visited[k1_arr_b[next]] && k1_dfs(k1_arr_b[next]))) {
			k1_arr_a[current] = next;
			k1_arr_b[next] = current;
			return true;
		}
	}
	return false;
}

bool k2_dfs(int current) {
	visited[current] = true;
	for (int next : k2_adj[current]) {
		if (k2_arr_b[next] == 0 || (!visited[k2_arr_b[next]] && k2_dfs(k2_arr_b[next]))) {
			k2_arr_a[current] = next;
			k2_arr_b[next] = current;
			return true;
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


	int n, m, k1, k2;
	cin >> n >> m >> k1 >> k2;
	for (int i = 0; i < k1; ++i) {
		int a, b;
		cin >> a >> b;
		k1_adj[a].push_back(b);
	}
	for (int i = 0; i < k2; ++i) {
		int a, b;
		cin >> a >> b;
		k2_adj[a].push_back(b);
	}

	int k1_match = 0;
	for (int i = 1; i <= n; ++i) {
		if (k1_arr_a[i] != 0) continue;
		visited = vector<bool>(LIMIT + 1);
		if (k1_dfs(i)) {
			k1_match += 1;
		}
	}
	int k2_match = 0;
	for (int i = 1; i <= n; ++i) {
		if (k2_arr_a[i] != 0) continue;
		visited = vector<bool>(LIMIT + 1);
		if (k2_dfs(i)) {
			k2_match += 1;
		}
	}

	string result = "그만 알아보자";
	if (k1_match < k2_match) {
		result = "네 다음 힐딱이";
	}
	cout << result << "\n";

	return 0;
}