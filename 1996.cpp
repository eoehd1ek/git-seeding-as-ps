#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n;
const int LIMIT = 1001;
char arr[LIMIT][LIMIT];
int result[LIMIT][LIMIT];

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

vector<pair<int, int>> xy{
	{-1, -1},{-1, 0}, {-1, 1},
	{0, -1}, {0, 1},
	{1, -1}, {1, 0},{1, 1}
};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n;

	// 지뢰 위치 입력
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	// 정답 계산
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (arr[i][j] == '.') continue;

			int value = arr[i][j] - '0';
			for (const pair<int, int>& p : xy) {
				int next_i = i + p.first;
				int next_j = j + p.second;

				if (able(next_i, next_j)) {
					result[next_i][next_j] += value;
				}
			}
		}
	}

	// 정답 출력
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			// 현 위치가 지뢰인 경우 별 출력
			if (arr[i][j] != '.') {
				cout << "*";
			}
			// 현 위치가 지뢰가 아니면 인접 지뢰 수 출력
			else {
				char print_value = 'M';
				if (result[i][j] < 10) {
					print_value = (char)(result[i][j] + '0');
				}
				cout << print_value;
			}
		}
		cout << "\n";
	}

	return 0;
}