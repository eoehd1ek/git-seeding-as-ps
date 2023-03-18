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
	getline(cin, s);
	bool is_d2 = false;
	for (int i = 0; i < s.size() - 1; ++i) {
		if ((s[i] == 'D' || s[i] == 'd') && s[i + 1] == '2') {
			is_d2 = true;
			break;
		}
	}
	if (is_d2) {
		cout << "D2";
	}
	else {
		cout << "unrated";
	}
	cout << "\n";

	return 0;
}