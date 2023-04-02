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
		int n, a, b, c, d, e;
		cin >> n >> a >> b >> c >> d >> e;
		if (n == 0 && a == 0 && b == 0 && c == 0 && d == 0 && e == 0) break;

		int need = a * c * 2 + b * c * 2 + a * b;
		for (int i = 0; i < e; ++i) {
			int x, y;
			cin >> x >> y;
			need -= x * y;
		}
		need *= n;
		int result = (need + (d - 1)) / d;
		cout << result << "\n";
	}

	return 0;
}