#define _CRT_SECURE_NO_WARNINGS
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


	int k, w, h, c;
	cin >> k >> w >> h >> c;
	int width = (k * w) + ((w + 1) * c);
	int height = (k * h) + ((h + 1) * c);
	vector<vector<char>> arr((k * h) + ((h + 1) * c), vector<char>((k * w) + ((w + 1) * c), '.'));
	for (int i = 0; i < c; ++i) {
		for (int j = 0; j < width; ++j) {
			arr[i][j] = '*';
		}
	}
	for (int i = 1; i <= h; ++i) {
		for (int add = 0; add < c; ++add) {
			int first = i * (k + c) + add;
			for (int j = 0; j < width; ++j) {
				arr[first][j] = '*';
			}
		}
	}

	for (int j = 0; j < c; ++j) {
		for (int i = 0; i < height; ++i) {
			arr[i][j] = '*';
		}
	}
	for (int j = 1; j <= w; ++j) {
		for (int add = 0; add < c; ++add) {
			int second = j * (k + c) + add;
			for (int i = 0; i < height; ++i) {
				arr[i][second] = '*';
			}
		}
	}

	for (auto i : arr) {
		for (auto j : i) {
			cout << j;
		}
		cout << "\n";
	}

	return 0;
}