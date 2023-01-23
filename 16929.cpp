#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
char arr[60][60];
bool visited[60][60];
vector<pair<int, int>> xy{ {-1, 0}, {1, 0}, {0, -1}, {0, 1} };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

bool dfs(int i, int j, int prev_i, int prev_j) {
	if (visited[i][j]) {
		return true;
	}

	visited[i][j] = true;
	for (const pair<int, int>& p : xy) {
		int next_i = i + p.first;
		int next_j = j + p.second;
		if (next_i == prev_i && next_j == prev_j) continue;
		if (able(next_i, next_j) && arr[i][j] == arr[next_i][next_j]) {
			bool result = dfs(next_i, next_j, i, j);
			if (result) return true;
		}
	}
	visited[i][j] = false;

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


	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	bool is_cycle = false;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (dfs(i, j, -1, -1)) {
				is_cycle = true;
			}
		}
	}

	if (is_cycle) {
		cout << "Yes";
	}
	else {
		cout << "No";
	}
	cout << "\n";

	return 0;
}