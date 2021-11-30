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

bool kmp(const string& s, const string& f) {
	vector<int> fail = get_fail(f);
	for (int i = 0, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != f[j]) {
			j = fail[j - 1];
		}
		if (s[i] == f[j]) {
			if (j == f.size() - 1) {
				return true;
			}
			else {
				j++;
			}
		}
	}
	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	string s, f;
	cin >> s;
	cin >> f;

	// 숫자 필터링
	string keyword;
	for (char c : s) {
		if (isalpha(c)) {
			keyword += c;
		}
	}

	bool result = kmp(keyword, f);
	if (result) {
		cout << 1;
	}
	else {
		cout << 0;
	}

	return 0;
}