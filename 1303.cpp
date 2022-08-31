#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 101;
int n, m;
char arr[LIMIT][LIMIT];
const vector<pair<int, int>> xy{ {0,1}, {0,-1}, {1, 0}, {-1,0} };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

int bfs(int start_i, int start_j, char type) {
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	arr[start_i][start_j] = 0;

	int result = 0;
	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();
		result++;

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;
			if (able(next_i, next_j) && arr[next_i][next_j] == type) {
				q.push({ next_i, next_j });
				arr[next_i][next_j] = 0;
			}
		}
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> m >> n;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	int w = 0;
	int b = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (arr[i][j] != 0) {
				char type = arr[i][j];
				int color_count = bfs(i, j, arr[i][j]);
				if (type == 'W') {
					w += (color_count * color_count);
				}
				else {
					b += (color_count * color_count);
				}
			}
		}
	}

	cout << w << " " << b << "\n";

	return 0;
}