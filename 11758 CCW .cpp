#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int ccw(int x1, int y1, int x2, int y2, int x3, int y3) {
	int juge = x1 * y2 + x2 * y3 + x3 * y1;
	juge = juge - y1 * x2 - y2 * x3 - y3 * x1;
	if (juge > 0) {
		return 1;
	}
	else if (juge < 0) {
		return -1;
	}
	else {
		return 0;
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int x1, y1, x2, y2, x3, y3;
	cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

	int result = ccw(x1, y1, x2, y2, x3, y3);
	cout << result;

	return 0;
}