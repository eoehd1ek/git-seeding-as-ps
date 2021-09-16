#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;

const int NUMBERS = 10;
const int ZERO = '0';

struct Trie {
	bool finish;
	Trie* child[NUMBERS];

	Trie() :finish(false) {
		memset(child, 0, sizeof(child));
	}

	~Trie() {
		for (int i = 0; i < NUMBERS; i++) {
			if (child[i]) delete child[i];
		}
	}

	bool insert(const char* str) {
		if (*str == NULL) {
			finish = true;
			return false;
		}
		// 일관성 없는 번호 발견
		if (finish) { return true; }

		int current = *str - ZERO;
		if (child[current] == NULL) {
			child[current] = new Trie();
		}
		return child[current]->insert(str + 1);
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
		int n;
		cin >> n;

		vector<string> s(n);
		for (int i = 0; i < n; i++) {
			cin >> s[i];
		}
		sort(s.begin(), s.end());

		Trie* trie = new Trie();
		int is_stable = true;
		for (string str : s) {
			const char* cStr = str.c_str();
			if (trie->insert(cStr)) {
				is_stable = false;
				break;
			}
		}

		if (is_stable) cout << "YES";
		else cout << "NO";
		cout << "\n";
	}

	return 0;
}