#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


string filter(const string& s) {
	vector<char> t(128, 0);
	t['1'] = '`';
	t['2'] = '1';
	t['3'] = '2';
	t['4'] = '3';
	t['5'] = '4';
	t['6'] = '5';
	t['7'] = '6';
	t['8'] = '7';
	t['9'] = '8';
	t['0'] = '9';
	t['-'] = '0';
	t['='] = '-';

	t['W'] = 'Q';
	t['E'] = 'W';
	t['R'] = 'E';
	t['T'] = 'R';
	t['Y'] = 'T';
	t['U'] = 'Y';
	t['I'] = 'U';
	t['O'] = 'I';
	t['P'] = 'O';
	t['['] = 'P';
	t[']'] = '[';
	t['\\'] = ']';

	t['S'] = 'A';
	t['D'] = 'S';
	t['F'] = 'D';
	t['G'] = 'F';
	t['H'] = 'G';
	t['J'] = 'H';
	t['K'] = 'J';
	t['L'] = 'K';
	t[';'] = 'L';
	t['\''] = ';';
	t['\n'] = '\'';

	t['X'] = 'Z';
	t['C'] = 'X';
	t['V'] = 'C';
	t['B'] = 'V';
	t['N'] = 'B';
	t['M'] = 'N';
	t[','] = 'M';
	t['.'] = ',';
	t['/'] = '.';
	t[' '] = ' ';

	string result;
	for (char c : s) {
		result += t[c];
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
	while (getline(cin, s)) {
		string result = filter(s);
		cout << result << "\n";;
	}

	return 0;
}