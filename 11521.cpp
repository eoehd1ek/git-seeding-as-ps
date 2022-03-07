#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


bool visited[8][8];
vector<string> board(9);
vector<pair<int, int>> xy{
	{-1, -1},
	{-1, 0},
	{-1, 1},
	{1, -1},
	{1, 0},
	{1, 1},
	{0, -1},
	{0, 1}
};
int map_size;

bool able(int i, int j) {
	if (i < 0 || i >= map_size || j < 0 || j >= map_size || visited[i][j]) {
		return false;
	}
	return true;
}

bool is_in_board(int i, int j, const string& s) {
	if (s.size() == 0) {
		return true;
	}
	// 범위 내에 있다면
	if (able(i, j)) {
		visited[i][j] = true;
		// 보드가 q일 때
		if (board[i][j] == 'q') {
			if (s.size() >= 2 && s[0] == 'q' && s[1] == 'u') {
				for (int k = 0; k < xy.size(); k++) {
					int next_i = i + xy[k].first;
					int next_j = j + xy[k].second;

					if (is_in_board(next_i, next_j, s.substr(2))) {
						return true;
					}
				}
			}
		}
		else if (board[i][j] == s[0]) {
			for (int k = 0; k < xy.size(); k++) {
				int next_i = i + xy[k].first;
				int next_j = j + xy[k].second;

				if (is_in_board(next_i, next_j, s.substr(1))) {
					return true;
				}
			}
		}
		visited[i][j] = false;
	}
	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<string> s(201);
	int words;
	cin >> words;

	for (int i = 0; i < words; i++) {
		cin >> s[i];
	}

	while (true) {
		cin >> map_size;
		if (map_size == 0) {
			break;
		}
		vector<string> answer;

		for (int i = 0; i < map_size; i++) {
			cin >> board[i];
		}

		// 단어 반복
		for (int word_index = 0; word_index < words; word_index++) {
			// 세로
			bool is_find = false;
			for (int i = 0; i < map_size; i++) {
				// 가로
				for (int j = 0; j < map_size; j++) {
					memset(visited, 0, sizeof(visited));
					if (is_in_board(i, j, s[word_index])) {
						answer.push_back(s[word_index]);
						is_find = true;
					}
					if (is_find) {
						break;
					}
				}
				if (is_find) {
					break;
				}
			}
		}
		sort(answer.begin(), answer.end());
		for (int i = 0; i < answer.size(); i++) {
			cout << answer[i] << "\n";
		}
		cout << "-\n";
	}

	return 0;
}