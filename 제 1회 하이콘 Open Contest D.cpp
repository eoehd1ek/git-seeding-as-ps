#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
int result = -INF;
vector<vector<int>> arr;
vector<int> pick;

void calc() {
	int current = 0;
	for (int i = 0; i < m; ++i) {
		for (int j = 0; j < m; ++j) {
			current += arr[pick[i]][pick[j]];
		}
	}
	result = max(result, current / 2);
}

void dfs(int depth, int current) {
	if (depth == m) {
		calc();
		return;
	}
	if (current == n) return;

	pick[depth] = current;
	dfs(depth + 1, current + 1);
	dfs(depth, current + 1);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n >> m;
	arr = vector<vector<int>>(n, vector<int>(n));
	pick = vector<int>(m);
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> arr[i][j];
		}
	}

	dfs(0, 0);
	cout << result << "\n";

	return 0;
}