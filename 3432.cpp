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
	while (tc-- > 0) {
		vector<string> s(5);
		for (int i = 0; i < 5; ++i) {
			cin >> s[i];
		}

		bool a_win = false;
		bool b_win = false;

		// 세로
		for (int i = 0; i < 3; ++i) {
			for (int j = 0; j < 5; ++j) {
				if (s[i][j] == s[i + 1][j] && s[i][j] == s[i + 2][j]) {
					if (s[i][j] == 'A') {
						a_win = true;
					}
					else if (s[i][j] == 'B') {
						b_win = true;
					}
				}
			}
		}
		//가로
		for (int i = 0; i < 5; ++i) {
			for (int j = 0; j < 3; ++j) {
				if (s[i][j] == s[i][j + 1] && s[i][j] == s[i][j + 2]) {
					if (s[i][j] == 'A') {
						a_win = true;
					}
					else if (s[i][j] == 'B') {
						b_win = true;
					}
				}
			}
		}
		// 왼쪽 위
		for (int i = 0; i < 3; ++i) {
			for (int j = 0; j < 3; ++j) {
				if (s[i][j] == s[i + 1][j + 1] && s[i][j] == s[i + 2][j + 2]) {
					if (s[i][j] == 'A') {
						a_win = true;
					}
					else if (s[i][j] == 'B') {
						b_win = true;
					}
				}
			}
		}
		// 오른쪽 위
		for (int i = 2; i < 5; ++i) {
			for (int j = 0; j < 3; ++j) {
				if (s[i][j] == s[i - 1][j + 1] && s[i][j] == s[i - 2][j + 2]) {
					if (s[i][j] == 'A') {
						a_win = true;
					}
					else if (s[i][j] == 'B') {
						b_win = true;
					}
				}
			}
		}

		string result = "draw";
		if (a_win && !b_win) {
			result = "A wins";
		}
		else if (!a_win && b_win) {
			result = "B wins";
		}
		cout << result << "\n";
	}

	return 0;
}