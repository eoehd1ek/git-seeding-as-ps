#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int pow(int n) {

	int base = 8;
	int result = 1;

	while (n > 0) {
		if (n % 2) {
			result *= base;
		}
		base *= base;
		n /= 2;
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


	map<char, int> t;
	t['-'] = 0;
	t['\\'] = 1;
	t['('] = 2;
	t['@'] = 3;
	t['?'] = 4;
	t['>'] = 5;
	t['&'] = 6;
	t['%'] = 7;
	t['/'] = -1;

	string s;
	while (true) {
		cin >> s;
		if (s == "#") break;

		reverse(s.begin(), s.end());
		int result = 0;
		for (int i = 0; i < s.size(); i++) {
			result += t[s[i]] * pow(i);
		}

		cout << result << "\n";
	}

	return 0;
}