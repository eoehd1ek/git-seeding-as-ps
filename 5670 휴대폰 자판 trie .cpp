#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


class Trie {
public:
	map<char, Trie*> child;
	bool finish;

	Trie(): finish(false) {}

	~Trie() {
		for (auto it = child.begin(); it != child.end(); it++) {
			delete it->second;
		}
	}

	void insert(const string& s, int index) {
		if (index == s.size()) {
			this->finish = true;
			return;
		}
		// 해당 char 자식이 없으면 만들기
		if (child.find(s[index]) == child.end()) {
			child.insert({ s[index], new Trie() });
		}
		child[s[index]]->insert(s, index + 1);
	}

	ll press_dfs(int depth) {
		ll result = 0;
		
		if (finish) result += depth;

		// 여기서 멈춘게 있으면서 다음 노드도 있는 경우
		if (finish && child.size() == 1) {
			result += child.begin()->second->press_dfs(depth + 1);
		}
		// 멈춘 것 없이 한 개의 목표만 있는 경우
		else if(child.size() == 1) {
			result += child.begin()->second->press_dfs(depth);
		}
		// 여러 분기를 만난 경우
		else if(child.size() >= 2){ 
			for (auto it = child.begin(); it != child.end(); it++) {
				result += it->second->press_dfs(depth + 1);
			}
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


	cout.precision(2);
	cout << fixed;

	int n;
	while (cin >> n) {
		Trie* trie = new Trie();
		string s;
		for (int i = 0; i < n; i++) {
			cin >> s;
			trie->insert(s, 0);
		}

		int first_press = 1;	// 시작 분기가 1개면 재귀 안에서 여러개인 경우에만 +1이 되니 0부터 시작하므로 1로 시작
		if (trie->child.size() >= 2) {	// 분기가 여러개면 재귀 안에서 +1로 시작하므로 0으로 시작
			first_press = 0;
		}

		ll press = trie->press_dfs(first_press);

		cout << press / (double)n << "\n";

		delete trie;
	}

	return 0;
}