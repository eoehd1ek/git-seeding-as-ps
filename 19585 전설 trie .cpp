#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 2001;
int finish_check[LIMIT];

class Trie {
public:
	map<char, Trie*> child;
	bool finish;

	Trie() : finish(false) { }

	~Trie() {
		for (auto it = child.begin(); it != child.end(); it++) {
			delete it->second;
		}
	}

	void insert(const string& s, int index) {
		if (s.size() == index) {
			finish = true;
			return;
		}
		if (child.find(s[index]) == child.end()) {
			child.insert({ s[index], new Trie() });
		}
		child[s[index]]->insert(s, index + 1);
	}

	void find(const string& s, int index, int end_point, bool is_color) {
		if (finish) {
			finish_check[end_point]++;
		}
		if (s.size() == index || child.find(s[index]) == child.end()) {
			return;
		}
		return child[s[index]]->find(s, index + 1, is_color ? end_point + 1 : end_point - 1, is_color);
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


	int c, n;
	cin >> c >> n;

	// 컬러 입력
	Trie* color = new Trie();
	for (int i = 0; i < c; i++) {
		string s;
		cin >> s;

		color->insert(s, 0);
	}

	// 이름 입력 (역으로 입력)
	Trie* name = new Trie();
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		reverse(s.begin(), s.end());

		name->insert(s, 0);
	}

	// 팀명 입력 후 확인
	int q;
	cin >> q;

	for (int i = 0; i < q; i++) {
		/* redAshift 같은 경우 
		 *  앞에서 color가 확인되고, 뒤에서 shift가 확인되지만
		 * 색과 이름 사이에 A가 들어가 있으므로 No가 출력되어야 한다.
		 * 그렇기 때문에 color 마지막 분과 name 맨 앞 부분이 같은지 확인을 해야 한다.
		 */
		memset(finish_check, 0, sizeof(finish_check));
		string s;
		cin >> s;

		// 색상 확인
		color->find(s, 0, 0, true);

		// 이름 뒤에서 확인
		reverse(s.begin(), s.end());
		name->find(s, 0, s.size(), false);

		bool is_win = false;
		for (int i = 0; i < LIMIT; i++) {
			if (finish_check[i] == 2) {
				is_win = true;
				break;
			}
		}

		if (is_win) {
			cout << "Yes\n";
		}
		else {
			cout << "No\n";
		}
	}

	delete color;
	delete name;

	return 0;
}