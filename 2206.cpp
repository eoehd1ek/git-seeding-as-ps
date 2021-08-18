#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


struct Node {
	int i;
	int j;
	int left;
};
int n, m;
vector<vector<int>> arr(1001, vector<int>(1001, 0));
int visited[1001][1001][2];
pair<int, int> xy[] = {
	{-1, 0},	// 상
	{1, 0},		// 하
	{0, -1},	// 좌
	{0, 1}		// 우
};

bool able(int i, int j) {
	if (i < 1 || i > n || j < 1 || j > m) {
		return false;
	}
	return true;
}

int bfs() {
	queue<Node> q;
	visited[1][1][1] = 1;
	q.push({ 1, 1, 1 });
	while (!q.empty()) {
		Node node = q.front();
		int left = node.left;
		q.pop();

		if (node.i == n && node.j == m) {
			return visited[node.i][node.j][left];
		}

		for (int k = 0; k < 4; k++) {
			int i = node.i + xy[k].first;
			int j = node.j + xy[k].second;
			
			if (able(i, j)) {
				if (arr[i][j] == 1 && left == 1) {
					visited[i][j][left - 1] = visited[node.i][node.j][left] + 1;
					q.push({ i, j, left - 1});
				}
				if (arr[i][j] == 0 && visited[i][j][left] == 0) {
					visited[i][j][left] = visited[node.i][node.j][left] + 1;
					q.push({ i, j, left });
				}
			}
		}
	}
	return -1;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	string s;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> s;
		for (int j = 1; j <= m; j++) {
			arr[i][j] = s[j - 1] - '0';
		}
	}

	cout << bfs();

	return 0;
}