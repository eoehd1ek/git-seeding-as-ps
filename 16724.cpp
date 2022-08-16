#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
int result = 0;
char arr[1001][1001];
bool visited[1001][1001];
bool finish[1001][1001];
map<char, pair<int, int>> xy{ {'U', {-1, 0}}, {'D', {1, 0}}, {'L', {0,-1}}, {'R', {0, 1}} };

void dfs(int i, int j) {
	if (visited[i][j]) {
		result += !finish[i][j];
		return;
	}

	visited[i][j] = true;
	int next_i = i + xy[arr[i][j]].first;
	int next_j = j + xy[arr[i][j]].second;
	dfs(next_i, next_j);

	finish[i][j] = true;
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

	result = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			dfs(i, j);
		}
	}
	cout << result << "\n";

	return 0;
}