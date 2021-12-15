#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 8;

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	map<string, pair<int, int>> t;
	t["R"] = { 0, 1 };
	t["L"] = { 0, -1 };
	t["B"] = { 1, 0 };
	t["T"] = { -1, 0 };

	t["RT"] = { -1, 1 };
	t["LT"] = { -1, -1 };
	t["RB"] = { 1, 1 };
	t["LB"] = { 1, -1 };

	string a, b;
	cin >> a >> b;

	pair<int, int> king = { 8 - (a[1] - '0'), a[0] - 'A', };
	pair<int, int> stone = { 8 - (b[1] - '0') , b[0] - 'A' };

	int querys;
	cin >> querys;

	while (querys-- > 0) {
		string q;
		cin >> q;

		pair<int, int> xy = t[q];

		int king_i = king.first + xy.first;
		int king_j = king.second + xy.second;
		if (able(king_i, king_j)) {
			// king이 움직인 곳에 돌이 있다면 돌의 out도 체크
			if (king_i == stone.first && king_j == stone.second) {
				int stone_i = stone.first + xy.first;
				int stone_j = stone.second + xy.second;
				if (able(stone_i, stone_j)) {
					king.first = king_i;
					king.second = king_j;

					stone.first = stone_i;
					stone.second = stone_j;
				}
			}
			else {
				// king이 움직인 곳에 돌이 없다면 그냥 이동
				king.first = king_i;
				king.second = king_j;
			}
		}
	}

	cout << (char)(king.second + 'A') << (8 - king.first) << "\n";
	cout << (char)(stone.second + 'A') << (8 - stone.first) << "\n";

	return 0;
}