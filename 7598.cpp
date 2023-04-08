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
		int n;
		cin >> s >> n;
		if (s == "#" && n == 0) break;

		while (true) {
			char c;
			int x;
			cin >> c >> x;
			if (c == 'X' && x == 0) break;

			if (c == 'B') {
				if (n + x > 68) continue;
				n += x;
			}
			else if (c == 'C') {
				if (n - x < 0) continue;
				n -= x;
			}
		}
		cout << s << " " << n << "\n";
	}

	return 0;
}