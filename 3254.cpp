#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int N = 7;
const int M = 6;
vector<vector<int>> arr(N, vector<int>(N));

bool able(int i, int j) {
	if (i < 0 || i >= N || j < 0 || j >= M) return false;
	return true;
}

int get_winner() {
	for (int i = 0; i < N; ++i) {
		for (int j = 0; j < M; ++j) {
			if (arr[i][j] == 0) continue;

			bool is_able = true;
			for (int k = 1; k < 4; ++k) {
				if (!able(i, j + k) || arr[i][j + k] != arr[i][j]) {
					is_able = false;
					break;
				}
			}
			if (is_able) return arr[i][j];

			is_able = true;
			for (int k = 1; k < 4; ++k) {
				if (!able(i + k, j) || arr[i + k][j] != arr[i][j]) {
					is_able = false;
					break;
				}
			}
			if (is_able) return arr[i][j];

			is_able = true;
			for (int k = 1; k < 4; ++k) {
				if (!able(i + k, j + k) || arr[i + k][j + k] != arr[i][j]) {
					is_able = false;
					break;
				}
			}
			if (is_able) return	arr[i][j];

			is_able = true;
			for (int k = 1; k < 4; ++k) {
				if (!able(i + k, j - k) || arr[i + k][j - k] != arr[i][j]) {
					is_able = false;
					break;
				}
			}
			if (is_able) return arr[i][j];
		}
	}
	return 0;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<int> start_i(7, 5);
	bool is_draw = true;
	for (int i = 0; i < 21; ++i) {
		int a_j, b_j;
		cin >> a_j >> b_j;
		a_j -= 1;
		b_j -= 1;

		arr[start_i[a_j]][a_j] = 1;
		start_i[a_j] -= 1;
		int winner = get_winner();
		if (winner == 1) {
			cout << "sk " << i + 1 << "\n";
			is_draw = false;
			break;
		}

		arr[start_i[b_j]][b_j] = 2;
		start_i[b_j] -= 1;
		winner = get_winner();
		if (winner == 2) {
			cout << "ji " << i + 1 << "\n";
			is_draw = false;
			break;
		}
	}
	if (is_draw) {
		cout << "ss\n";
	}

	return 0;
}