#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


double get_dis(double n) {
	return sqrt((n * n) / 2);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	cin >> n;
	double x, y;
	cin >> x >> y;

	while (n-- > 1) {
		string s;
		double d;
		cin >> s >> d;

		double half_d = get_dis(d);
		if (s == "N") {
			y += d;
		}
		else if (s == "S") {
			y -= d;
		}
		else if (s == "W") {
			x -= d;
		}
		else if (s == "E") {
			x += d;
		}
		else if (s == "NE") {
			y += half_d;
			x += half_d;
		}
		else if (s == "SE") {
			y -= half_d;
			x += half_d;
		}
		else if (s == "SW") {
			y -= half_d;
			x -= half_d;
		}
		else if (s == "NW") {
			y += half_d;
			x -= half_d;
		}
	}

	cout.precision(7);
	cout << fixed;
	cout << x << " " << y << "\n";

	return 0;
}