#define _CRT_SECURE_NO_WARNINGS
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
	cin >> s;
	int plus_index = s.find('+');
	if (plus_index == s.npos) {
		cout << "No Money\n";
		return 0;
	}

	string a = s.substr(0, plus_index);
	string b = s.substr(plus_index + 1);
	if (a != b) {
		cout << "No Money\n";
		return 0;
	}

	if (a.empty()) {
		cout << "No Money\n";
		return 0;
	}

	if (a.front() == '0') {
		cout << "No Money\n";
		return 0;
	}

	for (char c : a) {
		if (!isdigit(c)) {
			cout << "No Money\n";
			return 0;
		}
	}
	cout << "CUTE\n";

	return 0;
}