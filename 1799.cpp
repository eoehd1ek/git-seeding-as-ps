#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int WHITE = 0;
const int BLACK = 1;

int n;
vector<vector<int>> able_slot;
vector<bool> start_l_top(21);		// [0, 4] 와 같은 경우 (n-1)을 해 주지 않을 경우 음수가 됨
vector<bool> start_r_top(21);

void set_diagonal(int i, int j) {
	start_l_top[(j - i) + (n - 1)] = start_r_top[i + j] = true;
}

void unset_diagonal(int i, int j) {
	start_l_top[(j - i) + (n - 1)] = start_r_top[i + j] = false;
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	if (able_slot[i][j] == 0 || start_l_top[(j - i) + (n - 1)] || start_r_top[i + j]) {
		return false;
	}
	return true;
}

int n_bishop(int i, int j, int result) {
	int original_result = result;
	
	if (j >= n) {
		i++;
		if (j % 2 == 0) j = 1;
		else j = 0;
	}

	if (i >= n) {
		return result;
	}

	if (able(i, j)) {
		set_diagonal(i, j);
		result = max(result, n_bishop(i, j + 2, original_result + 1));
		unset_diagonal(i, j);
	}
	// 현재 원소를 픽하지 않고 다음 원소로 no (set, unset and result + 1)
	result = max(result, n_bishop(i, j + 2, original_result));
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

	able_slot = vector<vector<int>>(n, vector<int>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> able_slot[i][j];
		}
	}

	int white = n_bishop(0, 0, 0);
	int black = n_bishop(0, 1, 0);

	cout << white + black;

	return 0;
}