#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<vector<char>> arr;
vector<pair<int, int>> xy{
	{-1, -1},
	{-1, 0},
	{-1, 1},
	{0, -1},
	{0, 1},
	{1, -1},
	{1, 0},
	{1, 1}
};

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

char find(int i, int j) {
	int result = 0;

	for (int k = 0; k < xy.size(); k++) {
		int next_i = i + xy[k].first;
		int next_j = j + xy[k].second;
		if (able(next_i, next_j)) {
			if (arr[next_i][next_j] == '*') {
				result++;
			}
		}
	}

	return result + '0';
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

	// 지뢰 입력
	arr = vector<vector<char>>(n, vector<char>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	// 밟은 곳 입력 및 지뢰 밟았는 지 확인
	bool is_boom = false;
	vector<vector<char>> is_check(n, vector<char>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> is_check[i][j];

			if (is_check[i][j] == 'x' && arr[i][j] == '*') {
				is_boom = true;
			}
		}
	}

	vector<vector<char>> result(n, vector<char>(n));
	// 지뢰를 밟은 경우
	if (is_boom) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (arr[i][j] == '*') {
					result[i][j] = '*';
				}
				else {
					if (is_check[i][j] == 'x') {
						result[i][j] = find(i, j);
					}
					else {
						result[i][j] = '.';
					}
				}
			}
		}
	}
	// 지뢰를 안 밟은 경우
	else {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (is_check[i][j] == 'x') {
					result[i][j] = find(i, j);
				}
				else {
					result[i][j] = '.';
				}
			}
		}
	}

	// 출력
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cout << result[i][j];
		}
		cout << "\n";
	}

	return 0;
}