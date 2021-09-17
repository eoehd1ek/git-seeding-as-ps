#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
int board[15];

bool able(int current_i, int current_j) {
	for (int prev_i = 0; prev_i < current_i; prev_i++) {
		// 세로가 같은 경우나 대각선인 경우
		if (board[prev_i] == current_j || (current_i - prev_i) == abs(current_j - board[prev_i])) {
			return false;
		}
	}
	return true;
}

int nqueen(int i) {
	if (i == n) {
		return 1;
	}

	int result = 0;
	for (int next_j = 0; next_j < n; next_j++) {
		if (able(i, next_j)) {
			board[i] = next_j;
			result += nqueen(i + 1);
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


	cin >> n;
	cout << nqueen(0);

	return 0;
}