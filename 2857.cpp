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


	const int n = 5;
	const string fbi = "FBI";
	vector<int> result;

	for (int i = 1; i <= n; i++) {
		string s;
		cin >> s;

		if (kmp(s, fbi)) {
			result.push_back(i);
		}
	}

	if (result.empty()) {
		cout << "HE GOT AWAY!";
	}
	else {
		for (int i : result) {
			cout << i << " ";
		}
	}

	return 0;
}