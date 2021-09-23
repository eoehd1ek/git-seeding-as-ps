#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


class Trie {
public:
	map<char, Trie*> child;
	bool able;
	bool finish;

	Trie() : able(true), finish(false) { }
	~Trie() {
		for (auto it = child.begin(); it != child.end(); it++) {
			delete it->second;
		}
	}

	void insert(const string& s, int index) {
		if (index == s.size()) {
			finish = true;
			return;
		}
		// 해당 char 자식이 없으면 만들기
		char next = s[index];
		if (child.find(next) == child.end()) {
			child.insert({ next, new Trie() });
		}
		child[next]->insert(s, index + 1);
	}

	void dont_delete(const string& s, int index) {
		this->able = false;
		if (index == s.size()) {
			return;
		}
		char next = s[index];
		if (child.find(next) == child.end()) return;
		child[next]->dont_delete(s, index + 1);
	}

	int dfs() {
		if (able) return 1;
		
		int result = 0;
		if (finish) {	// 일일히 하나씩 지워야 하는 경우
			result++;
		}
		for (auto it = child.begin(); it != child.end(); it++) {
			result += it->second->dfs();
		}
		return result;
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


	int tc;
	cin >> tc;
	while (tc--) {
		Trie* trie = new Trie();

		int n;
		cin >> n;

		// 지워도 될 파일
		for (int i = 0; i < n; i++) {
			string s;
			cin >> s;
			trie->insert(s, 0);
		}

		// 지우면 안되는 파일
		int m;
		cin >> m;
		for (int i = 0; i < m; i++) {
			string s;
			cin >> s;
			trie->dont_delete(s, 0);
		}

		cout << trie->dfs() << "\n";

		delete trie;
	}

	return 0;
}