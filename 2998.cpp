#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


map<string, char> table{
	{"000", '0'},
	{"001", '1'},
	{"010", '2'},
	{"011", '3'},
	{"100", '4'},
	{"101", '5'},
	{"110", '6'},
	{"111", '7'}
};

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

	while (s.size() % 3 != 0) {
		s.insert(s.begin(), '0');
	}

	string result;
	const int NOTATION = 3;
	for (int i = 0; i < s.size(); i += NOTATION) {
		string token;
		for (int j = 0; j < NOTATION; j++) {
			token += s[i + j];
		}
		result += table[token];
	}

	cout << result << "\n";

	return 0;
}