#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


string get_result(const string& s) {
	string result;
	for (int i = 0; i < s.size(); ++i) {
		if (s[i] == 'B' && i + 2 < s.size() && s[i + 1] == 'U' && s[i + 2] == 'G') {
			i += 2;
			continue;
		}
		result += s[i];
	}
	return result;
}

bool is_bug(const string& s) {
	for (int i = 0; i < s.size(); ++i) {
		if (s[i] == 'B' && i + 2 < s.size() && s[i + 1] == 'U' && s[i + 2] == 'G') {
			return true;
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


	string s;
	while (getline(cin, s)) {
		while (true) {
			string result = get_result(s);
			if (!is_bug(result)) {
				cout << result << "\n";
				break;
			}
			s = result;
		}
	}

	return 0;
}