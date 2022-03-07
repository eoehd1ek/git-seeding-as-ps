#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<pair<int, int>>> coverType{
	{ {0, 0}, {1, 0}, {0, 1} },
	{ {0, 0}, {0, 1}, {1, 1} },
	{ {0, 0}, {1, 0}, {1, 1} },
	{ {0, 0}, {1, 0}, {1, -1}}
};

bool set_board(vector<vector<int>>& board, int i, int j, int type, int delta) {
	bool is_ok = true;
	// 판 놓아보기 (3개)
	for (int k = 0; k < coverType[type].size(); k++) {
		const int next_i = i + coverType[type][k].first;
		const int next_j = j + coverType[type][k].second;
		if (next_i < 0 || next_i >= n || next_j < 0 || next_j >= m) {
			is_ok = false;
		}
		else if ((board[next_i][next_j] += delta) > 1) {
			is_ok = false;
		}
	}
	return is_ok;
}

int cover(vector<vector<int>>& board) {
	// 빈 칸 찾기
	int i = 0, j = 0;
	for (i = 0; i < board.size(); i++) {
		for (j = 0; j < board[i].size(); j++) {
			if (board[i][j] == 0) break;
		}
		if (j != board[i].size()) break;
	}
	if (i == board.size() && j == board[0].size()) return 1;
	
	int result = 0;
	for (int type = 0; type < coverType.size(); type++) {
		if (set_board(board, i, j, type, 1)) {
			result += cover(board);
		}
		set_board(board, i, j, type, -1);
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


	int tc;
	cin >> tc;

	while (tc--) {
		cin >> n >> m;
		vector<vector<int>> board(n, vector<int>(m));
		string s;
		for (int i = 0; i < n; i++) {
			cin >> s;
			for (int j = 0; j < m; j++) {
				if (s[j] == '#') board[i][j] = 1;
				else board[i][j] = 0;
			}
		}

		cout << cover(board) << "\n";
	}

	return 0;
}