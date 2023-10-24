#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
	int i, j, depth;
};

int n, m;
vector<pair<int, int>> xy{
	{-1, -1}, {-1, 0}, {-1, 1},
	{0, -1}, {0, 1},
	{1, -1}, {1, 0}, {1, 1}
};

bool is_able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) return false;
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


	cin >> n >> m;
	vector<vector<int>> arr(n, vector<int>(m, INF));
	queue<Node> q;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			int x;
			cin >> x;
			if (x == 1) {
				q.push({ i, j, 0 });
				arr[i][j] = 0;
			}

		}
	}

	while (!q.empty()) {
		int i = q.front().i;
		int j = q.front().j;
		int depth = q.front().depth + 1;
		q.pop();

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;
			if (is_able(next_i, next_j) && depth < arr[next_i][next_j]) {
				arr[next_i][next_j] = depth;
				q.push({ next_i, next_j, depth });
			}
		}
	}

	int result = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			result = max(result, arr[i][j]);
		}
	}
	cout << result << "\n";

	return 0;
}