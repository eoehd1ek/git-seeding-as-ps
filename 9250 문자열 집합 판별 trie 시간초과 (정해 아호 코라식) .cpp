#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int ALPHABETS = 26;

class Trie {
public:
	Trie* child[ALPHABETS];
	bool finish;

	Trie() : finish(false) {
		memset(child, 0, sizeof(child));
	}

	~Trie() {
		for (int i = 0; i < ALPHABETS; i++) {
			if (child[i]) {
				delete child[i];
			}
		}
	}

	void insert(const string& s, int index) {
		if (index == s.size()) {
			this->finish = true;
			return;
		}
		// 해당 char 자식이 없으면 만들기
		int next = s[index] - 'a';
		if (child[next] == nullptr) {
			child[next] = new Trie();
		}
		child[next]->insert(s, index + 1);
	}

	bool find(const string& s, int index) {
		if (finish) {
			return true;
		}
		if (index == s.size()) {
			return false;
		}
		int next = s[index] - 'a';
		if (child[next] == nullptr) return false;
		return child[next]->find(s, index + 1);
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

	// 부분집합 trie 생성
	Trie* trie = new Trie();
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		trie->insert(s, 0);
	}

	int q;
	cin >> q;

	for (int i = 0; i < q; i++) {
		string s;
		cin >> s;

		bool is_set = false;
		for (int j = 0; j < s.size(); j++) {
			if (trie->find(s, j)) {
				is_set = true;
				break;
			}
		}
		if (is_set) {
			cout << "YES";
		}
		else {
			cout << "NO";
		}
		cout << "\n";
	}

	delete trie;

	return 0;
}