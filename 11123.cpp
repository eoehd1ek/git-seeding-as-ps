#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
char arr[101][101];
vector<pair<int, int>> xy{ {0,1}, {0,-1}, {1, 0}, {-1,0 } };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

void bfs(int start_i, int start_j) {
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	arr[start_i][start_j] = '.';

	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;

			if (able(next_i, next_j) && arr[next_i][next_j] == '#') {
				q.push({ next_i, next_j });
				arr[next_i][next_j] = '.';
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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		memset(arr, 0, sizeof(arr));

		cin >> n >> m;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				cin >> arr[i][j];
			}
		}

		int result = 0;
		queue<pair<int, int>>q;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				if (arr[i][j] == '#') {
					bfs(i, j);
					result++;
				}
			}
		}

		cout << result << "\n";
	}

	return 0;
}