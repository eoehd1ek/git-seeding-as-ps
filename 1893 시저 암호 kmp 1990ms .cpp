#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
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
	int result = 0;
	for (int i = 0, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != f[j]) {
			j = fail[j - 1];
		}
		if (s[i] == f[j]) {
			if (j == f.size() - 1) {
				result++;
				j = fail[j];

			}
			else {
				j++;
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

		// 순서 저장
		map<char, int> order_map;
		for (int i = 0; i < a.size(); i++) {
			order_map[a[i]] = i;
		}

		vector<int> result;
		for (int i = 0; i < a.size(); i++) {
			string decode;
			for (int j = 0; j < s.size(); j++) {
				decode += a[(a.size() + (order_map[s[j]] - i)) % a.size()];
			}

			if (kmp(decode, w)) {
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