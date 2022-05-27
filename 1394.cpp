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

	map<char, int> table;
	for (int i = 0; i < s.size(); i++) {
		table[s[i]] = i + 1;
	}

	string f;
	cin >> f;

	ll result = 0;
	const ll MOD = 900528;
	for (int i = 0; i < f.size(); i++) {
		int value = table[f[i]];
		result = (result * s.size() + value) % MOD;
	}

	cout << result;

	return 0;
}