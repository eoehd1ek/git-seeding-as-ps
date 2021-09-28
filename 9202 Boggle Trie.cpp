#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int max_length, find_words, score;
string max_length_string;
vector<string> words;
const int BORAD_SIZE = 4;
vector<string> borad(BORAD_SIZE);
bool visited[BORAD_SIZE][BORAD_SIZE];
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
vector<int>points{ 0, 0, 0, 1, 1, 2, 3, 5 , 11 };

const int ALPHABETS = 26;
const int A = 'A';

struct Trie {
	bool finish;
	Trie* child[ALPHABETS];

	Trie() :finish(false) {
		memset(child, 0, sizeof(child));
	}

	~Trie() {
		for (int i = 0; i < ALPHABETS; i++) {
			if (child[i]) delete child[i];
		}
	}

	void insert(char c) {
		int current = c - A;
		if (child[current] == NULL) {
			child[current] = new Trie();
		}
	}

	void find(string& s) {
		for (int next = 0; next < ALPHABETS; next++) {
			if (child[next] == NULL) continue;

			string tmp = s + (char)(next + A);
			if (binary_search(words.begin(), words.end(), tmp)) {
				find_words++;
				score += points[tmp.size()];
				if (tmp.size() > max_length) {
					max_length = tmp.size();
					max_length_string = tmp;
				}
			}

			child[next]->find(tmp);			
		}
	}
};

bool able(int i, int j) {
	if (i < 0 || i >= BORAD_SIZE || j < 0 || j >= BORAD_SIZE || visited[i][j]) {
		return false;
	}
	return true;
}

void brute_force(int i, int j, Trie* trie, int depth) {
	if (depth >= 8) return;
	
	trie->insert(borad[i][j]);
	for (int k = 0; k < xy.size(); k++) {
		int next_i = i + xy[k].first;
		int next_j = j + xy[k].second;

		if (able(next_i, next_j)) {
			visited[next_i][next_j] = true;
			brute_force(next_i, next_j, trie->child[borad[i][j] - A], depth + 1);
			visited[next_i][next_j] = false;
		}
	}
}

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

	words = vector<string>(w);
	for (int i = 0; i < w; i++) {
		cin >> words[i];
	}
	sort(words.begin(), words.end());

	int tc;
	cin >> tc;

	while (tc--) {
		for (int i = 0; i < borad.size(); i++) {
			cin >> borad[i];
		}
		
		// trie 워드 생성
		Trie* trie = new Trie();
		for (int i = 0; i < BORAD_SIZE; i++) {
			for (int j = 0; j < BORAD_SIZE; j++) {
				visited[i][j] = true;
				brute_force(i, j, trie, 0);
				visited[i][j] = false;
			}
		}

		// trie에서 단어 찾기
		score = max_length = find_words = 0;	// 초기화
		max_length_string = "";
		string empty_string;
		trie->find(empty_string);

		cout << score << " " << max_length_string << " " << find_words << "\n";
		delete trie;
	}

	return 0;
}