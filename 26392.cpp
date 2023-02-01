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


	int tc, r, s;
	cin >> tc >> r >> s;
	while (tc-- > 0) {
		int top = 0;
		int bot = r;

		for (int i = r; i > 0; i--) {
			string s;
			cin >> s;
			for (char c : s) {
				if (c == '#') {
					top = max(top, i);
					bot = min(bot, i);
					break;
				}
			}
		}

		int result = top - bot;
		cout << result << "\n";
	}

	return 0;
}