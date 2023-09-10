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


	int y, m, d;
	char deli;
	cin >> y >> deli >> m >> deli >> d;
	int date = y * 360 + (m - 1) * 30 + (d - 1);
	int n;
	cin >> n;

	int result_date = date + n;
	int result_y = result_date / 360;
	int result_m = (result_date % 360) / 30 + 1;
	int result_d = result_date % 30 + 1;
	cout << result_y << "-" <<
		setw(2) << setfill('0') << result_m << "-" <<
		setw(2) << setfill('0') << result_d << "\n";

	return 0;
}