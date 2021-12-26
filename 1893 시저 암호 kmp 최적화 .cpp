#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int limit = 50000;
int fail[limit];

void get_fail(const string& s) {
	for (int i = 1, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != s[j]) {
			j = fail[j - 1];
		}
		if (s[i] == s[j]) {
			fail[i] = ++j;
		}
	}
}

bool kmp(const string& s, const string& f) {
	int result = 0;
	for (int i = 0, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != f[j]) {
			j = fail[j - 1];
		}
		if (s[i] == f[j]) {
			if (j == f.size() - 1) {
				++result;
				if (result >= 2) {
					return false;
				}
				j = fail[j];

			}
			else {
				++j;
			}
		}
	}

	if (result == 1) {
		return true;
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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		// 알파벳 순서 a
		// 원문 w
		// 암호화된 문자열 s

		string a, w, s;
		cin >> a >> w >> s;

		// 50만 s보다 작은 5만 w 값을 변경해 s에서 찾기
		map<char, char> next_map;
		for (int i = 0; i < a.size() - 1; i++) {
			next_map[a[i]] = a[i + 1];
		}
		next_map[a.back()] = a.front();

		// fail 값은 어차피 항상 똑같음 ABC -> BCA -> CBA
		get_fail(w);
		string w_change = w;
		vector<int> result;
		for (int i = 0; i < a.size(); i++) {
			if (i != 0) {
				for (int j = 0; j < w.size(); j++) {
					w_change[j] = next_map[w_change[j]];
				}
			}
			if (kmp(s, w_change)) {
				result.push_back(i);
			}
		}

		if (result.empty()) {
			cout << "no solution";
		}
		else if (result.size() == 1) {
			cout << "unique: " << result.front();
		}
		else {
			cout << "ambiguous: ";
			for (int i : result) {
				cout << i << " ";
			}
		}
		cout << "\n";
	}

	return 0;
}