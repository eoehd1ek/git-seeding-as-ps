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


	int x1, y1;
	int x2, x3;
	int y2, y3;
	cin >> x1 >> y1;
	cin >> x3 >> y3;
	cin >> x2 >> y2;

	int result = 1;
	if (x1 == x2 && x2 == x3 && ((y1 < y2 && y2 < y3) || (y1 > y2 && y2 > y3))) {
		result = 2;
	}
	else if (x1 == x3) {
		result = 0;
	}
	else if (y1 == y2 && y2 == y3 && ((x1 < x2 && x2 < x3) || (x1 > x2 && x2 > x3))) {
		result = 2;
	}
	else if (y1 == y3) {
		result = 0;
	}
	cout << result << "\n";

	return 0;
}