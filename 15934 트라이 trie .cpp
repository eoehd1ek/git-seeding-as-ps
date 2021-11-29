#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int ALPHABETS = 26;
const int ALPHA = 'a';

class Trie {
public:
	Trie* child[ALPHABETS];
	int childs;		// back 이라면 b에 몇번이나 히트했는지 저장
	int finish;		// 같은 단어의 수

	Trie() : finish(0), childs(0) {
		memset(child, 0, sizeof(child));
	}

	~Trie() {
		for (int i = 0; i < ALPHABETS; i++) {
			if (child[i]) delete child[i];
		}
	}

	void insert(const char* str) {
		childs++;

		if (!*str) {
			finish++;
			return;
		}
		else {
			int next = *str - ALPHA;
			if (child[next] == nullptr) {
				child[next] = new Trie();
			}
			child[next]->insert(str + 1);
		}
	}

	void find(const char* find_str, string& result_str) {
		if (!*find_str) {
			if (finish == 1) {
				return;
			}
			else {
				result_str += to_string(finish);
				return;
			}
		}

		if (childs == 1) {
			return;
		}
		else {
			result_str += *find_str;
			int next = *find_str - ALPHA;
			child[next]->find(find_str + 1, result_str);
		}
	}

	void set_first() {
		childs = 100;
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


	int n;
	cin >> n;

	Trie* trie = new Trie();
	trie->set_first();
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;

		trie->insert(s.c_str());
		string result;
		trie->find(s.c_str(), result);
		cout << result << "\n";
	}

	return 0;
}