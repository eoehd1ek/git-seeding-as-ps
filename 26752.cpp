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


	int h, m, s;
	cin >> h >> m >> s;

	int time = h * 60 * 60 + m * 60 + s;
	int one_day = 24 * 3600;

	time += 1;
	time %= one_day;

	int result_h = time / 3600;
	time %= 3600;
	int result_m = time / 60;
	int result_s = time % 60;
	cout << setfill('0') << setw(2) << result_h << ":";
	cout << setfill('0') << setw(2) << result_m << ":";
	cout << setfill('0') << setw(2) << result_s << "\n";

	return 0;
}