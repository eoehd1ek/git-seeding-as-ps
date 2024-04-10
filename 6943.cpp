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


	ll n, a, b, c;
	cin >> n >> a >> b >> c;

	ll result = 0;
	while (n > 0) {
		result += 1;
		n -= 1;
		a += 1;
		if (a == 35) {
			n += 30;
			a = 0;
		}
		if (n <= 0) break;

		result += 1;
		n -= 1;
		b += 1;
		if (b == 100) {
			n += 60;
			b = 0;
		}
		if (n <= 0) break;

		result += 1;
		n -= 1;
		c += 1;
		if (c == 10) {
			n += 9;
			c = 0;
		}
		if (n <= 0) break;
	}
	cout << "Martha plays " << result << " times before going broke." << "\n";

	return 0;
}