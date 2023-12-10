#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_pal(const string& s) {
	for (int i = 0; i < s.size() / 2; ++i) {
		if (s[i] != s[s.size() - i - 1]) return false;
	}
	return true;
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
	getline(cin, s);

	string temp;
	for (char c : s) {
		if (!isalpha(c)) continue;
		temp += tolower(c);
	}
	s = temp;
	string result = "Anti-palindrome";
	for (int i = 0; i < s.size(); ++i) {
		for (int j = 2; i + j <= s.size(); ++j) {
			if (is_pal(s.substr(i, j))) {
				result = "Palindrome";
				break;
			}
		}
	}
	cout << result << "\n";

	return 0;
}