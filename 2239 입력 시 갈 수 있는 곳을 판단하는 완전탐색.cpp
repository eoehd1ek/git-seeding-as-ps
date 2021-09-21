#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int NINE = 9;
vector<vector<int>> arr(NINE, vector<int>(NINE));
vector<vector<bool>> able_width(NINE + 1, vector<bool>(NINE + 1, true));
vector<vector<bool>> able_height(NINE + 1, vector<bool>(NINE + 1, true));
vector<vector<bool>> able_block(NINE + 1, vector<bool>(NINE + 1, true));

void print_arr() {
	for (int i = 0; i < NINE; i++) {
		for (int j = 0; j < NINE; j++) {
			cout << arr[i][j];
		}
		cout << "\n";
	}
}

inline int find_block(int i, int j) {
	return ((i / 3) * 3) + (j / 3);
}

inline void set_able(int i, int j , int k) {
	able_width[i][k] = false;
	able_height[j][k] = false;
	able_block[find_block(i, j)][k] = false;
}

inline void unset_able(int i, int j ,int k) {
	able_width[i][k] = true;
	able_height[j][k] = true;
	able_block[find_block(i, j)][k] = true;
}

inline bool able(int i, int j, int k) {
	return able_width[i][k] && able_height[j][k] && able_block[find_block(i, j)][k];
}

bool solve(int start) {
	if (start >= NINE * NINE) return true;
	int i = start / NINE;
	int j = start % NINE;

	if (arr[i][j] != 0) {
		return solve(start + 1);
	}
	else {		// 0인 경우
		for (int k = 1; k <= NINE; k++) {
			if (able(i, j, k)) {
				set_able(i, j, k);
				arr[i][j] = k;
				if (solve(start + 1)) return true;
				unset_able(i, j, k);
				arr[i][j] = 0;
			}
		}
	}
	return false;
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

	// 스도쿠 입력
	for (int i = 0; i < NINE; i++) {
		cin >> s;
		for (int j = 0; j < NINE; j++) {
			arr[i][j] = s[j] - '0';
			if (arr[i][j] != 0) {
				able_width[i][arr[i][j]] = false;
				able_height[j][arr[i][j]] = false;
				able_block[find_block(i, j)][arr[i][j]] = false;
			}
		}
	}

	// 완전탐색 시작
	solve(0);

	print_arr();

	return 0;
}