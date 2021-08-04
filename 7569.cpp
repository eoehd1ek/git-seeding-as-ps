#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>

using namespace std;

struct p {	// position
	int i;	// 세로
	int j;	// 가로
	int k;	// 층
	int count;	// 카운트
};

int arr[100][100][100];
int ans = 0;	// 모두 익을 때 까지 걸리는 날짜
int n, m, h;	// n 세로, m 가로, h 층
queue<p> q;

bool able(int i, int j, int k) {
	if (i < 0 || i >= n || j < 0 || j >= m || k < 0 || k >= h || arr[i][j][k] != 0) {
		return false;
	}
	return true;
}

void bfs() {
	while (!q.empty()) {
		p t = q.front(); q.pop();
		ans = max(t.count, ans);

		if (able(t.i + 1, t.j, t.k)) {
			q.push({ t.i + 1, t.j, t.k, t.count + 1 });
			arr[t.i + 1][t.j][t.k] = 1;
		}

		if (able(t.i - 1, t.j, t.k)) {
			q.push({ t.i - 1, t.j, t.k, t.count + 1 });
			arr[t.i - 1][t.j][t.k] = 1;
		}

		if (able(t.i, t.j + 1, t.k)) {
			q.push({ t.i, t.j + 1, t.k, t.count + 1 });
			arr[t.i][t.j + 1][t.k] = 1;
		}

		if (able(t.i, t.j - 1, t.k)) {
			q.push({ t.i, t.j - 1, t.k, t.count + 1 });
			arr[t.i][t.j - 1][t.k] = 1;
		}

		if (able(t.i, t.j, t.k + 1)) {
			q.push({ t.i, t.j, t.k + 1, t.count + 1 });
			arr[t.i][t.j][t.k + 1] = 1;
		}

		if (able(t.i, t.j, t.k - 1)) {
			q.push({ t.i, t.j, t.k - 1, t.count + 1 });
			arr[t.i][t.j][t.k - 1] = 1;
		}
	}
}

bool isAllRipe() {
	for (int k = 0; k < h; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				if (arr[i][j][k] == 0) {
					return false;
				}
			}
		}
	}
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

	cin >> m >> n >> h;

	for (int k = 0; k < h; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				cin >> arr[i][j][k];
				if (arr[i][j][k] == 1) {
					q.push({ i, j, k, 0 });
				}
			}
		}
	}

	bfs();
	
	if (isAllRipe()) {
		cout << ans;
	}
	else {
		cout << -1;
	}

	return 0;
}