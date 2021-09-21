#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int NINE = 9;
vector<vector<int>> arr(NINE, vector<int>(NINE));

void print_arr() {
	for (int i = 0; i < NINE; i++) {
		for (int j = 0; j < NINE; j++) {
			cout << arr[i][j];
		}
		cout << "\n";
	}
}

void check_width(int i, vector<bool>& able) {
	for (int k = 0; k < NINE; k++) {
		able[arr[i][k]] = false;
	}
}

void check_height(int j, vector<bool>& able) {
	for (int k = 0; k < NINE; k++) {
		able[arr[k][j]] = false;
	}
}

void check_block(int i, int j, vector<bool>& able) {
	int calc_i = i / 3;
	int calc_j = j / 3;

	for (int tmp_i = calc_i * 3; tmp_i < calc_i * 3 + 3; tmp_i++) {
		for (int tmp_j = calc_j * 3; tmp_j < calc_j * 3 + 3; tmp_j++) {
			able[arr[tmp_i][tmp_j]] = false;
		}
	}
}

bool solve(int start) {
	if (start >= NINE * NINE) return true;
	int i = start / NINE;
	int j = start % NINE;
	

	if (arr[i][j] != 0) {
		return solve(start + 1);
	}
	else {
		vector<bool> able(10, true);

		// 가로 확인
		check_width(i, able);
		// 세로 확인
		check_height(j, able);
		// 해당 구역 확인
		check_block(i, j, able);

		for (int k = 1; k <= NINE; k++) {
			if (able[k]) {
				arr[i][j] = k;
				if (solve(start + 1)) return true;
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
		}
	}

	// 완전탐색 시작
	solve(0);

	print_arr();

	return 0;
}