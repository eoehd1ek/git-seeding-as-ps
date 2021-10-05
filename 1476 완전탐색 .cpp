#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	int a, b, c;
	cin >> a >> b >> c;

	int x, y, z;
	x = y = z = 0;

	int result = 0;
	while (true) {
		x++;
		y++;
		z++;
		result++;
		if (x == 16) x = 1;
		if (y == 29) y = 1;
		if (z == 20) z = 1;

		if (x == a && y == b && z == c) break;
	}

	cout << result;

	return 0;
}