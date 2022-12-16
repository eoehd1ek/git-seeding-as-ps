#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> dict(200);
vector<int> combo(200);

inline int get_combo(char c) {
	return combo[c];
}

inline bool is_same_button(char a, char b) {
	if (dict[a] == dict[b]) return true;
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


	dict['A'] = 2;
	dict['B'] = 2;
	dict['C'] = 2;
	dict['D'] = 3;
	dict['E'] = 3;
	dict['F'] = 3;
	dict['G'] = 4;
	dict['H'] = 4;
	dict['I'] = 4;
	dict['J'] = 5;
	dict['K'] = 5;
	dict['L'] = 5;
	dict['M'] = 6;
	dict['N'] = 6;
	dict['O'] = 6;
	dict['P'] = 7;
	dict['Q'] = 7;
	dict['R'] = 7;
	dict['S'] = 7;
	dict['T'] = 8;
	dict['U'] = 8;
	dict['V'] = 8;
	dict['W'] = 9;
	dict['X'] = 9;
	dict['Y'] = 9;
	dict['Z'] = 9;

	combo['A'] = 1;
	combo['B'] = 2;
	combo['C'] = 3;
	combo['D'] = 1;
	combo['E'] = 2;
	combo['F'] = 3;
	combo['G'] = 1;
	combo['H'] = 2;
	combo['I'] = 3;
	combo['J'] = 1;
	combo['K'] = 2;
	combo['L'] = 3;
	combo['M'] = 1;
	combo['N'] = 2;
	combo['O'] = 3;
	combo['P'] = 1;
	combo['Q'] = 2;
	combo['R'] = 3;
	combo['S'] = 4;
	combo['T'] = 1;
	combo['U'] = 2;
	combo['V'] = 3;
	combo['W'] = 1;
	combo['X'] = 2;
	combo['Y'] = 3;
	combo['Z'] = 4;


	int p, w;
	cin >> p >> w;

	string s;
	cin.ignore();
	getline(cin, s);

	int result = get_combo(s[0]) * p;
	for (int i = 1; i < s.size(); i++) {
		if (s[i] == ' ') {
			result += p;
		}
		else {
			if (is_same_button(s[i - 1], s[i])) {
				result += w;
			}
			result += get_combo(s[i]) * p;
		}
	}
	cout << result << "\n";

	return 0;
}