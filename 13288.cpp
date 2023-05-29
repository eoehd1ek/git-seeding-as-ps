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


	vector<string> arr(129);
	arr['a'] = "@";
	arr['b'] = "8";
	arr['c'] = "(";
	arr['d'] = "|)";
	arr['e'] = "3";
	arr['f'] = "#";
	arr['g'] = "6";
	arr['h'] = "[-]";
	arr['i'] = "|";
	arr['j'] = "_|";
	arr['k'] = "|<";
	arr['l'] = "1";
	arr['m'] = "[]\\/[]";
	arr['n'] = "[]\\[]";
	arr['o'] = "0";
	arr['p'] = "|D";
	arr['q'] = "(,)";
	arr['r'] = "|Z";
	arr['s'] = "$";
	arr['t'] = "']['";
	arr['u'] = "|_|";
	arr['v'] = "\\/";
	arr['w'] = "\\/\\/";
	arr['x'] = "}{";
	arr['y'] = "`/";
	arr['z'] = "2";

	string s;
	getline(cin, s);

	string result;
	for (char c : s) {
		if (isalpha(c)) {
			result += arr[tolower(c)];
		}
		else {
			result += c;
		}
	}
	cout << result << "\n";

	return 0;
}