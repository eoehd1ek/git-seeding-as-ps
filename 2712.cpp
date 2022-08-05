#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


double kg_to_lb(double kg) {
	return kg * 2.2046;
}

double lb_to_kg(double lb) {
	return lb * 0.4536;
}

double l_to_g(double l) {
	return l * 0.2642;
}

double g_to_l(double g) {
	return g * 3.7854;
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

	while (tc-- > 0) {
		double value;
		string unit;
		cin >> value >> unit;

		double converted_value = 0;
		string converted_unit;
		if (unit == "kg") {
			converted_value = kg_to_lb(value);
			converted_unit = "lb";
		}
		else if (unit == "l") {
			converted_value = l_to_g(value);
			converted_unit = "g";
		}
		else if (unit == "lb") {
			converted_value = lb_to_kg(value);
			converted_unit = "kg";
		}
		else {
			converted_value = g_to_l(value);
			converted_unit = "l";
		}

		cout << fixed;
		cout.precision(4);
		cout << converted_value << " " << converted_unit << "\n";
	}

	return 0;
}