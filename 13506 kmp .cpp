#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> get_fail(const string& s) {
	vector<int> fail(s.size());
	for (int i = 1, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != s[j]) {
			j = fail[j - 1];
		}
		if (s[i] == s[j]) {
			fail[i] = ++j;
		}
	}
	return fail;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	string s;
	cin >> s;

	bool is_find_cameleon = false;
	vector<int> fail = get_fail(s);
	int fix = fail.back();
	while (fix) {
		for (int j = 1; j < s.size() - 1; j++) {
			if (fix == fail[j]) {
				cout << s.substr(0, fix);
				is_find_cameleon = true;
				break;
			}
		}
		if (is_find_cameleon) break;
		fix = fail[fix - 1];
	}

	if (!is_find_cameleon) {
		cout << -1;
	}

	return 0;
}