#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_dec(char c) {
	if (c <= '9') {
		return c - '0';
	}
	else {
		return c - 'A' + 10;
	}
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
	while (cin >> s) {
		for (int i = 0; i < s.size(); i += 2) {
			string sub = s.substr(i, 2);
			int value = get_dec(sub[0]) * 16 + get_dec(sub[1]);
			char c = (char)value;
			cout << c;
		}
		cout << "\n";
	}

	return 0;
}