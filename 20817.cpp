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


	string key = "bcdfghjklmnpqrstvwxz";
	string s;
	getline(cin, s);
	string result;
	for (int i = 0; i < s.size() - 2; ++i) {
		if (s[i] == s[i + 1] && s[i] == s[i + 2] && key.find(s[i]) != key.npos) 	continue;
		result += s[i];
	}
	result += s.substr(s.size() - 2);
	cout << result << "\n";

	return 0;
}