#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<bool> check_words;
const int board_SIZE = 4;
vector<string> board(board_SIZE);
bool visited[board_SIZE][board_SIZE];
vector<pair<int, int>> xy{ {-1, -1}, {-1, 0}, {-1, 1}, {1, -1}, {1, 0}, {1, 1}, {0, -1}, {0, 1} };
vector<int>points{ 0, 0, 0, 1, 1, 2, 3, 5, 11 };

const int ALPHABETS = 26;
const int A = 'A';

bool able(int i, int j) {
	if (i < 0 || i >= board_SIZE || j < 0 || j >= board_SIZE || visited[i][j]) {
		return false;
	}
	return true;
}

class Trie {
public:
	Trie* child[ALPHABETS];
	bool finish;		// 단어의 끝인 경우 true
	int n;				// 단어가 words의 몇번째 index인지 기억

	Trie() :finish(false), n(-1) {
		memset(child, 0, sizeof(child));
	}

	~Trie() {
		for (int i = 0; i < ALPHABETS; i++) {
			if (child[i]) delete child[i];
		}
	}

	void insert(const string& s, int index, int n) {
		if (index == s.size()) {
			this->finish = true;
			this->n = n;
			return;
		}
		int next = s[index] - A;
		if (child[next] == NULL) {
			child[next] = new Trie();
		}
		child[next]->insert(s, index + 1, n);
	}

	void find_dfs(int i, int j, int depth) {
		if (this->finish) {
			check_words[n] = true;
		}
		if (depth >= 8) {
			return;
		}
		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j)) {
				int next = board[next_i][next_j] - A;
				if (child[next] != NULL) {
					visited[next_i][next_j] = true;
					child[next]->find_dfs(next_i, next_j, depth + 1);
					visited[next_i][next_j] = false;
				}
			}
		}
	}
};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int w;
	cin >> w;

	vector<string>words(w);
	for (int i = 0; i < w; i++) {
		cin >> words[i];
	}

	sort(words.begin(), words.end());

	// 찾을 단어 trie 생성
	Trie* trie = new Trie();
	for (int i = 0; i < w; i++) {
		trie->insert(words[i], 0, i);
	}

	int tc;
	cin >> tc;

	while (tc--) {
		// 찾은 문자 위치 저장 배열 초기화
		check_words = vector<bool>(w);

		// 보드 입력
		for (int i = 0; i < board.size(); i++) {
			cin >> board[i];
		}

		// dfs 시작
		for (int i = 0; i < board_SIZE; i++) {
			for (int j = 0; j < board_SIZE; j++) {
				visited[i][j] = true;
				// trie->find_dfs() 처럼 child에서 시작하지 않으면
				// 시작 i, j의 알파벳을 visited한 채 해당 알파벳은 dfs에서 사용되지 않게 됨
				// 8개를 검사해야할 때 7개만 검사되는 문제가 발생함
				if (trie->child[board[i][j] - A] != NULL) {
					trie->child[board[i][j] - A]->find_dfs(i, j, 1);
				}
				visited[i][j] = false;
			}
		}

		string max_length_string;
		int find_words = 0, score = 0;
		for (int i = 0; i < w; i++) {
			if (check_words[i]) {
				if (max_length_string.size() < words[i].size()) {
					max_length_string = words[i];
				}
				find_words++;
				score += points[words[i].size()];
			}
		}

		cout << score << " " << max_length_string << " " << find_words << "\n";
	}

	delete trie;

	return 0;
}