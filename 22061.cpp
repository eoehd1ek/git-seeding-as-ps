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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		ll a, b, c;
		cin >> a >> b >> c;

		if (b * 2 <= c) {
			c -= b * 2;
		}
		else {
			c %= 2;
		}

		if (a <= c) {
			c -= a;
		}
		else {
			c = 0;
		}

		if (c == 0) {
			cout << "YES";
		}
		else {
			cout << "NO";
		}
		cout << "\n";
	}

	return 0;
}