#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
int result = 0;

void calc(const vector<vector<int>>& arr) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			result = max(result, arr[i][j]);
		}
	}
}

void convert(vector<vector<int>>& arr) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			arr[i][j] = abs(arr[i][j]);
		}
	}
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

vector<vector<int>> up(vector<vector<int>> arr) {
	for (int i = 1; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (arr[i][j] == 0) continue;

			int move_i;
			for (move_i = i - 1; move_i >= 0; move_i--) {
				if (arr[move_i][j] != 0) break;
			}

			// 합쳐지는 경우
			if (able(move_i, j) && arr[i][j] == arr[move_i][j] && arr[move_i][j] > 0) {
				arr[move_i][j] = -(arr[move_i][j] + arr[move_i][j]);
				arr[i][j] = 0;
			}	// 이동하는 경우
			else {
				swap(arr[i][j], arr[move_i + 1][j]);
			}
		}
	}
	convert(arr);
	return arr;
}

vector<vector<int>> down(vector<vector<int>> arr) {
	for (int i = n - 2; i >= 0; i--) {
		for (int j = 0; j < n; j++) {
			if (arr[i][j] == 0) continue;

			int move_i;
			for (move_i = i + 1; move_i < n; move_i++) {
				if (arr[move_i][j] != 0) break;
			}

			// 합쳐지는 경우
			if (able(move_i, j) && arr[i][j] == arr[move_i][j] && arr[move_i][j] > 0) {
				arr[move_i][j] = -(arr[move_i][j] + arr[move_i][j]);
				arr[i][j] = 0;
			}	// 이동하는 경우
			else {
				swap(arr[i][j], arr[move_i - 1][j]);
			}
		}
	}
	convert(arr);
	return arr;
}

vector<vector<int>> left(vector<vector<int>> arr) {
	for (int i = 0; i < n; i++) {
		for (int j = 1; j < n; j++) {
			if (arr[i][j] == 0) continue;

			int move_j;
			for (move_j = j - 1; move_j >= 0; move_j--) {
				if (arr[i][move_j] != 0) break;
			}

			// 합쳐지는 경우
			if (able(i, move_j) && arr[i][j] == arr[i][move_j] && arr[i][move_j] > 0) {
				arr[i][move_j] = -(arr[i][move_j] + arr[i][move_j]);
				arr[i][j] = 0;
			}	// 이동하는 경우
			else {
				swap(arr[i][j], arr[i][move_j + 1]);
			}
		}
	}
	convert(arr);
	return arr;
}

vector<vector<int>> right(vector<vector<int>> arr) {
	for (int i = 0; i < n; i++) {
		for (int j = n - 2; j >= 0; j--) {
			if (arr[i][j] == 0) continue;

			int move_j;
			for (move_j = j + 1; move_j < n; move_j++) {
				if (arr[i][move_j] != 0) break;
			}

			// 합쳐지는 경우
			if (able(i, move_j) && arr[i][j] == arr[i][move_j] && arr[i][move_j] > 0) {
				arr[i][move_j] = -(arr[i][move_j] + arr[i][move_j]);
				arr[i][j] = 0;
			}	// 이동하는 경우
			else {
				swap(arr[i][j], arr[i][move_j - 1]);
			}
		}
	}
	convert(arr);
	return arr;
}

void dfs(vector<vector<int>> arr, int depth) {
	if (depth == 5) {
		calc(arr);
		return;
	}

	dfs(up(arr), depth + 1);
	dfs(down(arr), depth + 1);
	dfs(left(arr), depth + 1);
	dfs(right(arr), depth + 1);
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

	// 배열 입력
	vector<vector<int>> arr(n, vector<int>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	dfs(arr, 0);

	cout << result;

	return 0;
}