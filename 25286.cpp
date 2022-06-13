#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_leap_year(int y) {
	if (y % 400 == 0) return true;
	else if (y % 100 == 0) return false;
	else if (y % 4 == 0) return true;
	else return false;
}

int calc_march(int y) {
	if (is_leap_year(y)) return 29;
	else return 28;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int days[] = { 0, 31, 0, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		int y, m;
		cin >> y >> m;

		int result_y, result_m, result_d;
		if (m == 1) {
			result_y = y - 1;
			result_m = 12;
			result_d = days[12];
		}
		else if (m == 3) {
			result_y = y;
			result_m = m - 1;
			result_d = calc_march(y);
		}
		else {
			result_y = y;
			result_m = m - 1;
			result_d = days[m - 1];
		}
		cout << result_y << " " << result_m << " " << result_d << "\n";
	}

	return 0;
}