#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<char>> arr;
vector<vector<bool>> visited;
int result = 0;

void dfs(int current, int sum) {
	if (current == n * m) {
		result = max(result, sum);
		return;
	}

	int i = current / m;
	int j = current % m;

	if (visited[i][j] || arr[i][j] == '0') {
		dfs(current + 1, sum);
	}
	else {
		// 아래로
		for (int next_i = i; next_i < n; next_i++) {
			if (visited[next_i][j]) break;

			string num;
			for (int row = i; row <= next_i; row++) {
				num += arr[row][j];
				visited[row][j] = true;
			}

			dfs(current + 1, sum + stoi(num));

			for (int row = i; row <= next_i; row++) {
				visited[row][j] = false;
			}
		}

		// 오른쪽
		for (int next_j = j; next_j < m; next_j++) {
			if (visited[i][next_j]) break;

			string num;
			for (int col = j; col <= next_j; col++) {
				num += arr[i][col];
				visited[i][col] = true;
			}

			dfs(current + 1, sum + stoi(num));

			for (int col = j; col <= next_j; col++) {
				visited[i][col] = false;
			}
		}
	}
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
	arr = vector<vector<char>>(n, vector<char>(m));
	visited = vector<vector<bool>>(n, vector<bool>(m));

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	dfs(0, 0);

	cout << result;		

	return 0;
}