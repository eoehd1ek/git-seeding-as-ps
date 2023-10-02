#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_pal(const string& s) {
	for (int i = 0; i < s.size() / 2; ++i) {
		if (s[i] != s[s.size() - 1 - i]) {
			return false;
		}
	}
	return true;
}

bool is_akaraka(const string& s) {
	if (s.size() <= 1) return true;
	if (!is_pal(s)) return false;

	int len = s.size() / 2;
	const string l = s.substr(0, len);
	const string r = s.substr(s.size() - len, len);
	if (!is_akaraka(l) || !is_akaraka(r)) {
		return false;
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
	cin >> s;
	string result = "AKARAKA";
	if (!is_akaraka(s)) {
		result = "IPSELENTI";
	}
	cout << result << "\n";

	return 0;
}