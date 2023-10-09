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


	int ky, km, kd;
	cin >> kd >> km >> ky;
	int n;
	cin >> n;
	int result = -1;
	int result_y = 0;
	int result_d = 0;
	int result_m = 0;
	for (int i = 1; i <= n; ++i) {
		int y, m, d;
		cin >> d >> m >> y;

		int year = ky - y;
		if (km < m) {
			year -= 1;
		}
		else if (km == m) {
			if (kd < d) {
				year -= 1;
			}
		}
		if (year < 18) continue;

		if (y > result_y) {
			result = i;
			result_y = y;
			result_m = m;
			result_d = d;
		}
		else if (y == result_y) {
			if (m > result_m) {
				result = i;
				result_y = y;
				result_m = m;
				result_d = d;
			}
			else if (m == result_m) {
				if (d > result_d) {
					result = i;
					result_y = y;
					result_m = m;
					result_d = d;
				}
			}
		}
	}
	cout << result << "\n";

	return 0;
}