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
		int n;
		cin >> n;
		cin.ignore();
		if (n == 0) break;

		int result = 0;
		while (n-- > 0) {
			string s;
			getline(cin, s);
			if (s.size() < result) continue;
			for (; result < s.size(); ++result) {
				if (s[result] == ' ') {
					break;
				}
			}
		}
		cout << result + 1 << "\n";
	}

	return 0;
}