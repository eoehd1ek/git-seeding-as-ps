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

vector<int> kmp(const string& s, const string& f) {
	vector<int> result;
	vector<int> fail = get_fail(f);
	for (int i = 0, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != f[j]) {
			j = fail[j - 1];
		}
		if (s[i] == f[j]) {
			if (j == f.size() - 1) {
				result.push_back(i - f.size() + 1);
				j = fail[j];
			}
			else {
				j++;
			}
		}
	}
	return result;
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
	getline(cin, s);
	getline(cin, f);

	vector<int> result = kmp(s, f);

	cout << result.size() << "\n";
	for (int i : result) {
		cout << i + 1 << " ";	// 1-base 이므로 +1
	}

	return 0;
}