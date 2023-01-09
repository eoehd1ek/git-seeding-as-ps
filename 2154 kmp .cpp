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

int kmp(string s, string target) {
	vector<int> fail = get_fail(target);
	for (int i = 0, j = 0; i < s.size(); i++) {
		while (j > 0 && s[i] != target[j]) {
			j = fail[j - 1];
		}
		if (s[i] == target[j]) {
			if (j == fail.size() - 1) {
				return i - target.size() + 2;
			}
			else {
				j++;
			}
		}
	}
	return -1;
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
	int n;
	cin >> n;

	for (int i = 1; i <= n; i++) {
		s += to_string(i);
	}

	int result = kmp(s, to_string(n));
	cout << result << "\n";

	return 0;
}