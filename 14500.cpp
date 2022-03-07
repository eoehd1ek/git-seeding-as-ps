#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;


int n, m;

struct position {
	pair<int, int> start;
	pair<int, int> end;
};

struct poliomino {
	pair<int, int> p1;
	pair<int, int> p2;
	pair<int, int> p3;
	pair<int, int> p4;
};

bool able(int i, int j, position p) {
	i += p.end.first;
	j += p.end.second;
	if (i >= n || j >= m) {
		return false;
	}
	return true;
}

int calc(int i, int j, poliomino p, const vector<vector<int>>& arr) {
	int result = 0;

	result += arr[i + p.p1.first][j + p.p1.second];
	result += arr[i + p.p2.first][j + p.p2.second];
	result += arr[i + p.p3.first][j + p.p3.second];
	result += arr[i + p.p4.first][j + p.p4.second];
	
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

	
	cin >> n >> m;

	vector<vector<int>> arr(n, vector<int>(m));
	vector<position> posi{
		{ {0, 0}, {0, 3} },		// 0 - 가로
		{ {0, 0}, {3, 0} },		// 1 - 세로
		{ {0, 0}, {1, 1} },		// 2 - 2 * 2  정사각형
		{ {0, 0}, {2, 1} },		// 3 - 2 * 3
		{ {0, 0}, {1, 2} }		// 4 - 3 * 2
	};

	vector<poliomino> mino03{
		{ {0,0}, {0,1}, {0,2}, {0,3} }
	};

	vector<poliomino> mino30{
		{ {0,0}, {1,0}, {2,0}, {3,0} }
	};

	vector<poliomino> mino11{
		{ {0,0}, {0,1}, {1,0}, {1,1} }
	};

	vector<poliomino> mino21{
		{ {2,0}, {0,1}, {1,1}, {2,1} },
		{ {0,0}, {1,0}, {2,0}, {2,1} },
		{ {0,0}, {0,1}, {1,1}, {2,1} },
		{ {0,0}, {1,0}, {2,0}, {0,1} },
		{ {0,0}, {1,0}, {1,1}, {2,1} },
		{ {1,0}, {2,0}, {0,1}, {1,1} },
		{ {1,0}, {0,1}, {1,1}, {2,1} },
		{ {0,0}, {1,0}, {2,0}, {1,1} }
	};

	vector<poliomino> mino12{
		{ {1,0}, {1,1}, {0,2}, {1,2} },
		{ {0,0}, {1,0}, {1,1}, {1,2} },
		{ {1,0}, {0,1}, {1,1}, {1,2} },
		{ {0,0}, {0,1}, {0,2}, {1,2} },
		{ {0,0}, {1,0}, {0,1}, {0,2} },
		{ {0,0}, {0,1}, {1,1}, {0,2} },
		{ {0,0}, {0,1}, {1,1}, {1,2} },
		{ {1,0}, {0,1}, {1,1}, {0,2} }
	};

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	int ans = 0;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (able(i, j, posi[0])) {
				ans = max(ans, calc(i, j, mino03[0], arr));
			}
			if (able(i, j, posi[1])) {
				ans = max(ans, calc(i, j, mino30[0], arr));
			}
			if (able(i, j, posi[2])) {
				ans = max(ans, calc(i, j, mino11[0], arr));
			}
			if (able(i, j, posi[3])) {
				for (int k = 0; k < 8; k++) {
					ans = max(ans, calc(i, j, mino21[k], arr));
				}
			}
			if (able(i, j, posi[4])) {
				for (int k = 0; k < 8; k++) {
					ans = max(ans, calc(i, j, mino12[k], arr));
				}
			}
		}
	}

	cout << ans;

	return 0;
}