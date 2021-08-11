#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;


int gcd(int a, int b) {
	if (b == 0) {
		return a;
	}
	return gcd(b, a % b);
}

int lcm(int a, int b) {
	return a * b / gcd(a, b);
}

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

	int n, m;
	int x, y;

	while (tc--) {
		cin >> m >> n >> x >> y;

		int ans, length;
		ans = -1;
		length = lcm(m, n);
		
		for (int i = 0; x + i * m <= length; i++) {
			int year = (x + i * m) - (n * ((x + i * m) / n));
			if (year == y || (n == y && year == 0)) {
				ans = x + i * m;
				break;
			}
		}
		cout << ans << "\n";
	}

	return 0;
}