#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<pair<int, int>> xy{
	{0, 0},
	{1, -1}, {1, 0}, {1, 1},
	{0, -1}, {0, 0}, {0, 1},
	{-1, -1}, {-1, 0}, {-1, 1}
};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n >> m;
	pair<int, int> me;
	vector<pair<int, int>> enemy;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			char c;
			cin >> c;
			if (c == 'I') {
				me = { i, j };
			}
			else if (c == 'R') {
				enemy.push_back({ i, j });
			}
		}
	}

	string s;
	cin >> s;
	int out_time = -1;
	for (int i = 0; i < s.size(); ++i) {
		int direction = s[i] - '0';

		// move
		me.first += xy[direction].first;
		me.second += xy[direction].second;

		// 2
		for (const pair<int, int>& p : enemy) {
			if (p == me) {
				out_time = i + 1;
				break;
			}
		}
		if (out_time != -1) break;

		// 3
		for (pair<int, int>& p : enemy) {
			if (p.first < me.first) {
				p.first += 1;
			}
			else if (p.first > me.first) {
				p.first -= 1;
			}
			if (p.second < me.second) {
				p.second += 1;
			}
			else if (p.second > me.second) {
				p.second -= 1;
			}

			if (p == me) {
				out_time = i + 1;
				break;
			}
		}
		if (out_time != -1) break;

		// 5
		vector<bool> is_crash(enemy.size());
		for (int i = 0; i < enemy.size(); ++i) {
			for (int j = 0; j < enemy.size(); ++j) {
				if (i == j) continue;
				if (enemy[i] == enemy[j]) {
					is_crash[i] = true;
					is_crash[j] = true;
				}
			}
		}
		vector<pair<int, int>> next_enemy;
		for (int i = 0; i < enemy.size(); ++i) {
			if (is_crash[i]) continue;
			next_enemy.push_back(enemy[i]);
		}
		enemy = next_enemy;
	}

	if (out_time == -1) {
		vector<vector<char>> result(n, vector<char>(m, '.'));
		result[me.first][me.second] = 'I';
		for (const pair<int, int>& e : enemy) {
			result[e.first][e.second] = 'R';
		}
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < m; ++j) {
				cout << result[i][j];
			}
			cout << "\n";
		}
	}
	else {
		cout << "kraj " << out_time << "\n";
	}

	return 0;
}