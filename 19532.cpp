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


	int a, b, c, d, e, f;
	cin >> a >> b >> c >> d >> e >> f;

	int result_x = -1000;
	int result_y = -1000;
	for (int x = -999; x <= 999; x++) {
		for (int y = -999; y <= 999; y++) {
			if (a * x + b * y == c && d * x + e * y == f) {
				result_x = x;
				result_y = y;
				break;
			}
		}
		if (result_x != -1000) break;
	}

	cout << result_x << " " << result_y << "\n";

	return 0;
}