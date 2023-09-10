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


	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		int a, b;
		cin >> a >> b;

		vector<vector<char>> arr(a * 2 + 1, vector<char>(b * 2 + 1, '.'));
		for (int i = 0; i < a * 2 + 1; i += 1) {
			for (int j = 0; j < b * 2 + 1; ++j) {
				if (i % 2 == 0) {
					if (j % 2 == 0) {
						arr[i][j] = '+';
					}
					else {
						arr[i][j] = '-';
					}
				}
				else {
					if (j % 2 == 0) {
						arr[i][j] = '|';
					}
				}
			}
		}

		arr[0][0] = arr[0][1] = arr[1][0] = arr[1][1] = '.';
		cout << "Case #" << current_tc << ":" << "\n";
		for (auto i : arr) {
			for (auto j : i) {
				cout << j;
			}
			cout << "\n";
		}
	}

	return 0;
}