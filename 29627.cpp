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


	int n;
	double x, y;
	cin >> n >> x >> y;

	const double using_per_min = 100 / x;
	const double charging_per_min = 100 / y;

	bool is_charging = true;
	int prev = 0;
	double result = 100;
	for (int i = 0; i < n; ++i) {
		int h, m;
		char deli;
		cin >> h >> deli >> m;
		const int current_time = h * 60 + m;

		const int diff = current_time - prev;
		if (is_charging) {
			result = min(100., result + (diff * charging_per_min));
		}
		else {
			result = max(0., result - (diff * using_per_min));
		}

		is_charging = !is_charging;
		prev = current_time;
	}

	const int diff = (23 * 60 + 59) - prev;
	if (is_charging) {
		result = min(100., result + (diff * charging_per_min));
	}
	else {
		result = max(0., result - (diff * using_per_min));
	}

	cout.precision(4);
	cout << fixed << result << "\n";

	return 0;
}