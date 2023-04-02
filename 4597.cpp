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


	while (true) {
		string s;
		cin >> s;
		if (s == "#") break;

		int one_count = 0;
		for (char c : s) {
			if (c == '1') {
				one_count += 1;
			}
		}
		cout << s.substr(0, s.size() - 1);
		if ((one_count % 2 == 0 && s.back() == 'o') || (one_count % 2 == 1 && s.back() == 'e')) {
			cout << "1";
		}
		else {
			cout << "0";
		}
		cout << "\n";
	}

	return 0;
}