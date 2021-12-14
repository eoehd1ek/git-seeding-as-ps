#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


string filter(const string& s) {
	string result;
	for (char c : s) {
		if (isalpha(c) || c == '-') {
			result += c;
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


	string s;
	string result;
	while (cin >> s) {
		if (s == "E-N-D") break;

		s = filter(s);
		if (result.size() < s.size()) {
			result = s;
		}
	}

	// 소문자로 변환
	transform(result.begin(), result.end(), result.begin(), ::tolower);
	cout << result;

	return 0;
}