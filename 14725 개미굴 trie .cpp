#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


class Trie {
public:
	map<string, Trie*> child;
	string data;

	Trie(const string& s) {
		this->data = s;
	}

	~Trie() {
		for (auto it = child.begin(); it != child.end(); it++) {
			delete it->second;
		}
	}

	void insert(const vector<string>& s, int index) {
		if (index == s.size()) {
			return;
		}
		// 해당 string 자식이 없음
		if (child.find(s[index]) == child.end()) {
			child.insert({ s[index], new Trie(s[index]) });
		}
		child[s[index]]->insert(s, index + 1);
	}

	void print_dfs(int depth) {
		for (auto it = child.begin(); it != child.end(); it++) {
			for (int i = 0; i < depth; i++) {
				cout << "--";
			}
			cout << it->second->data << "\n";
			it->second->print_dfs(depth + 1);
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

	int n;
	cin >> n;

	Trie* trie = new Trie("");
	for (int i = 0; i < n; i++) {
		int k;
		cin >> k;

		vector<string> s(k);

		for (int j = 0; j < k; j++) {
			cin >> s[j];
		}

		trie->insert(s, 0);
	}

	trie->print_dfs(0);

	delete trie;

	return 0;
}