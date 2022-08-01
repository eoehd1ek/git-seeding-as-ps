#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_gcd(int a, int b) {
	return b ? get_gcd(b, a % b) : a;
}

int get_distance(int x1, int y1, int x2, int y2) {
	return (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int xs, ys;
	cin >> xs >> ys;

	int xe, ye, dx, dy;
	cin >> xe >> ye >> dx >> dy;

	int gcd = get_gcd(dx, dy);
	dx /= gcd;
	dy /= gcd;

	int result_x = 0;
	int result_y = 0;
	int prev_distance = INF;
	while (true) {
		int current_distance = get_distance(xs, ys, xe, ye);
		if (prev_distance < current_distance) {
			break;
		}

		prev_distance = current_distance;

		result_x = xe;
		result_y = ye;

		xe += dx;
		ye += dy;
	}

	cout << result_x << " " << result_y << "\n";

	return 0;
}