#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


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
		if (s == "#") break;

		string result;
		for (char c : s) {
			if (c == ' ') {
				result += "%20";
			}
			else if (c == '!') {
				result += "%21";
			}
			else if (c == '$') {
				result += "%24";
			}
			else if (c == '%') {
				result += "%25";
			}
			else if (c == '(') {
				result += "%28";
			}
			else if (c == ')') {
				result += "%29";
			}
			else if (c == '*') {
				result += "%2a";
			}
			else {
				result += c;
			}
		}

		cout << result << "\n";
	}

	return 0;
}