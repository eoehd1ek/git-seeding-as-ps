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


	while (true) {
		string s;
		getline(cin, s);
		if (s == "#") break;

		ll result = 0;
		for (int i = 0; i < s.size(); i++) {
			if (s[i] == ' ') continue;
			result += (i + 1) * (s[i] - 'A' + 1);
		}
		cout << result << "\n";
	}

	return 0;
}