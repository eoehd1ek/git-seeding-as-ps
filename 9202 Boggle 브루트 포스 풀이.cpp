#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<string> board(4);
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
bool visited[4][4];

bool able(int i, int j) {
	if (i < 0 || i >= board.size() || j < 0 || j >= board.size() || visited[i][j]) {
		return false;
	}
	return true;
}

bool is_in(int i, int j, const string& s) {
	if (s.size() == 0) return true;
	if (able(i, j)) {
		visited[i][j] = true;
		if (board[i][j] == s.front()) {
			for (int k = 0; k < xy.size(); k++) {
				int n_i = i + xy[k].first;
				int n_j = j + xy[k].second;
				if (is_in(n_i, n_j, s.substr(1))) {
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


	// 단어 입력
	int w;
	cin >> w;
	vector<string> s(w);

	for (int i = 0; i < w; i++) {
		cin >> s[i];
	}
	
	sort(s.begin(), s.end());

	int b;
	cin >> b;

	while (b--) {
		// 보드판 입력
		for (int i = 0; i < board.size(); i++) {
			cin >> board[i];
		}

		// bf
		vector<string> ans;
		for (int words = 0; words < w; words++) {
			memset(visited, 0, sizeof(visited));
			bool is_find = false;
			for (int i = 0; i < board.size(); i++) {
				for (int j = 0; j < board.size(); j++) {
					if (is_in(i, j, s[words])) {
						ans.push_back(s[words]);
						is_find = true;
						break;
					}
				}
				if (is_find) break;		// 단어를 찾으면 해당 단어 찾기 종료
			}
		}
 
	/*  1 ~ 2글자: 0점
		3 ~ 4글자: 1점
		5글자: 2점
		6글자: 3점
		7글자: 5점
		8글자: 11점
		출력 처리 */
		
		int score = 0;
		string long_word;
		for (string ans_s : ans) {
			switch (ans_s.size()) {
			case 3:
			case 4:
				score+=1;
				break;
			case 5:
				score += 2;
				break;
			case 6:
				score += 3;
				break;
			case 7:
				score += 5;
				break;
			case 8:
				score += 11;
				break;
			}

			if (long_word.size() < ans_s.size()) {
				long_word = ans_s;
			}
		}
		cout << score << " " << long_word << " " << ans.size() << "\n";
	}

	return 0;
}