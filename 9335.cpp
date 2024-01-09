#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n;
int result;
vector<int>pick(30);
vector<vector<int>> arr;

bool check(int depth) {
	vector<bool> visited(n + 1);
	for (int i = 0; i < depth; ++i) {
		visited[pick[i]] = true;
		for (int j : arr[pick[i]]) {
			visited[j] = true;
		}
	}
	return n == accumulate(visited.begin(), visited.end(), 0);
}

void dfs(int start, int depth) {
	if (check(depth)) {
		result = min(result, depth);
		return;
	}
	if (start > n) return;

	for (int i = start; i <= n; ++i) {
		pick[depth] = i;
		dfs(i + 1, depth + 1);
	}
	dfs(n + 1, depth);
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
		cin >> n;
		arr = vector<vector<int>>(n + 1);
		for (int i = 1; i <= n; ++i) {
			int m;
			cin >> m;
			arr[i] = vector<int>(m);
			for (int j = 0; j < m; ++j) {
				cin >> arr[i][j];
			}
		}

		result = INF;
		dfs(1, 0);
		cout << result << "\n";
	}

	return 0;
}