#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 200;
vector<int> arr_a(LIMIT + 1);
vector<int> arr_b(LIMIT + 1);
vector<vector<int>> adj(LIMIT + 1);
bool visited[LIMIT + 1];

bool dfs(int current) {
	visited[current] = true;
	for (int next : adj[current]) {
		if (arr_b[next] == 0 || (!visited[arr_b[next]] && dfs(arr_b[next]))) {
			arr_a[current] = next;
			arr_b[next] = current;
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


	int n, m;
	cin >> n >> m;
	for (int i = 0; i < m; ++i) {
		int a, b;
		cin >> a >> b;

		// 동성
		if (a % 2 == b % 2) continue;
		// 홀수 -> 짝수
		if (a % 2 == 0) swap(a, b);
		adj[a].push_back(b);
	}

	int result = 0;
	for (int i = 1; i <= n; i += 2) {
		if (arr_a[i] != 0) continue;
		memset(visited, false, sizeof(visited));
		if (dfs(i)) {
			result += 2;
		}
	}

	if (result < n) {
		result += 1;
	}
	cout << result << "\n";

	return 0;
}