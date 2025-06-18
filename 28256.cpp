#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 3;
vector<vector<char>> arr;
vector<vector<bool>> visited;
vector<pair<int, int>> xy = { {0, 1}, {1, 0}, {0, -1}, {-1, 0} };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) return false;
	if (i == 1 && j == 1) return false;
	return true;
}

int bfs(int si, int sj) {
	queue<pair<int, int>> q;
	q.push({ si, sj });
	visited[si][sj] = true;
	int cnt = 0;
	while (!q.empty()) {
		cnt += 1;
		auto [i, j] = q.front();
		q.pop();

		for (const pair<int, int>& p : xy) {
			int ni = i + p.first;
			int nj = j + p.second;
			if (!able(ni, nj)) continue;
			if (visited[ni][nj]) continue;
			if (arr[ni][nj] != 'O')continue;
			q.push({ ni, nj });
			visited[ni][nj] = true;
		}
	}
	return cnt;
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
		arr = vector<vector<char>>(n, vector<char>(n));
		visited = vector<vector<bool>>(n, vector<bool>(n));
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < n; ++j) {
				cin >> arr[i][j];
			}
		}

		vector<int> result;
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < n; ++j) {
				if (!able(i, j)) continue;
				if (visited[i][j]) continue;
				if (arr[i][j] != 'O') continue;

				int ret = bfs(i, j);
				result.push_back(ret);
			}
		}

		int expected_cnt;
		cin >> expected_cnt;
		vector<int> expected;
		for (int i = 0; i < expected_cnt; ++i) {
			int x;
			cin >> x;
			expected.push_back(x);
		}

		sort(result.begin(), result.end());
		sort(expected.begin(), expected.end());
		cout << (result == expected) << "\n";
	}

	return 0;
}
