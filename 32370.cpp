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


	int x1 = 0;
	int y1 = 0;
	int x2, x3;
	int y2, y3;
	cin >> x3 >> y3 >> x2 >> y2;

	int result = 2;
	if (x1 == x2 && x2 == x3 && y2 < y3) {
		result = 3;
	}
	else if (x1 == x3) {
		result = 1;
	}
	else if (y1 == y2 && y2 == y3 && x2 < x3) {
		result = 3;
	}
	else if (y1 == y3) {
		result = 1;
	}
	cout << result << "\n";

	return 0;
}