#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m;
	cin >> n >> m;

	// input
	vector<vector<char>> arr(n, vector<char>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	// 가로 부분 확인
	int row_need = 0;
	for (int i = 0; i < n; i++) {
		bool need_security = true;
		for (int j = 0; j < m; j++) {
			if (arr[i][j] == 'X') {
				need_security = false;
				break;
			}
		}

		if (need_security) {
			row_need++;
		}
	}

	// 세로 부분 확인
	int col_need = 0;
	for (int j = 0; j < m; j++) {
		bool need_security = true;
		for (int i = 0; i < n; i++) {
			if (arr[i][j] == 'X') {
				need_security = false;
				break;
			}
		}

		if (need_security) {
			col_need++;
		}
	}

	int result = max(row_need, col_need);
	cout << result << "\n";

	return 0;
}