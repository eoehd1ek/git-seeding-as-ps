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
	cin >> s;

	string result;
	for (char c : s) {
		if (c == 'a') {
			result += '4';
		}
		else if (c == 'e') {
			result += '3';
		}
		else if (c == 'i') {
			result += '1';
		}
		else if (c == 'o') {
			result += '0';
		}
		else if (c == 's') {
			result += '5';
		}
		else {
			result += c;
		}
	}
	cout << result << "\n";

	return 0;
}