#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_aeiou(char c) {
	return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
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
	getline(cin, s);

	string result;
	for (int i = 0; i < s.size(); i++) {
		if (is_aeiou(s[i])) {
			result.push_back(s[i]);
			i += 2;
			continue;
		}
		result.push_back(s[i]);
	}

	cout << result << "\n";

	return 0;
}