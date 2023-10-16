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


	vector<int> s(129);
	s['a'] = 1;
	s['b'] = 2;
	s['c'] = 3;
	s['d'] = 1;
	s['e'] = 2;
	s['f'] = 3;
	s['g'] = 1;
	s['h'] = 2;
	s['i'] = 3;
	s['j'] = 1;
	s['k'] = 2;
	s['l'] = 3;
	s['m'] = 1;
	s['n'] = 2;
	s['o'] = 3;
	s['p'] = 1;
	s['q'] = 2;
	s['r'] = 3;
	s['s'] = 4;
	s['t'] = 1;
	s['u'] = 2;
	s['v'] = 3;
	s['w'] = 1;
	s['x'] = 2;
	s['y'] = 3;
	s['z'] = 4;

	vector<int> p(129);
	p['a'] = 2;
	p['b'] = 2;
	p['c'] = 2;
	p['d'] = 3;
	p['e'] = 3;
	p['f'] = 3;
	p['g'] = 4;
	p['h'] = 4;
	p['i'] = 4;
	p['j'] = 5;
	p['k'] = 5;
	p['l'] = 5;
	p['m'] = 6;
	p['n'] = 6;
	p['o'] = 6;
	p['p'] = 7;
	p['q'] = 7;
	p['r'] = 7;
	p['s'] = 7;
	p['t'] = 8;
	p['u'] = 8;
	p['v'] = 8;
	p['w'] = 9;
	p['x'] = 9;
	p['y'] = 9;
	p['z'] = 9;

	while (true) {
		string word;
		cin >> word;
		if (word == "halt") break;

		int result = s[word[0]];
		for (int i = 1; i < word.size(); ++i) {
			char c = word[i];
			char prev = word[i - 1];
			if (p[c] == p[prev]) result += 2;
			result += s[c];
		}
		cout << result << "\n";
	}

	return 0;
}