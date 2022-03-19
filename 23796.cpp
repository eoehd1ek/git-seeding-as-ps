#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 8;
vector<vector<ll>> arr;

void init() {
	arr = vector<vector<ll>>(n, vector<ll>(n));
}

void print(const vector<vector<ll>>& arr) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}
}

vector<vector<ll>> rotate(const vector<vector<ll>>& arr) {
	vector<vector<ll>> result(n, vector<ll>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			result[j][n - i - 1] = arr[i][j];
		}
	}
	return result;
}

vector<vector<ll>> up(const vector<vector<ll>>& arr) {
	vector<vector<ll>> result(n, vector<ll>(n));
	for (int j = 0; j < n; j++) {
		int row_index = 0;
		ll first = 0;
		ll second = 0;
		for (int i = 0; i < n; i++) {
			if (arr[i][j] == 0) {
				continue;
			}

			if (first == 0) {
				first = arr[i][j];
			}
			else {
				second = arr[i][j];
				if (first == second) {
					result[row_index++][j] = first + second;
					first = 0;
					second = 0;
				}
				else {
					result[row_index++][j] = first;
					first = second;
					second = 0;
				}
			}
		}

		if (first != 0) {
			result[row_index++][j] = first;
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


	// 배열 입력
	init();
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	// 방향 입력
	char direction;
	cin >> direction;

	// 회전 회수 계산
	int rotate_count = 0;
	if (direction == 'L') {
		rotate_count = 1;
	}
	else if (direction == 'D') {
		rotate_count = 2;
	}
	else if (direction == 'R') {
		rotate_count = 3;
	}

	// 회전 
	for (int i = 0; i < rotate_count; i++) {
		arr = rotate(arr);
	}

	arr = up(arr);

	// 원래 방향에 맞춰 다시 올리기
	for (int i = 0; i < 4 - rotate_count; i++) {
		arr = rotate(arr);
	}

	print(arr);

	return 0;
}