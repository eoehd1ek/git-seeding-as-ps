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


	int first_h, first_m, first_s;
	char deli;
	cin >> first_h >> deli >> first_m >> deli >> first_s;
	int start_time = (first_h * 60 * 60) + (first_m * 60) + first_s;

	int second_h, second_m, second_s;
	cin >> second_h >> deli >> second_m >> deli >> second_s;
	int end_time = (second_h * 60 * 60) + (second_m * 60) + second_s;

	if (start_time == end_time) {
		cout << "24:00:00" << "\n";
	}
	else {
		int day = 24 * 60 * 60;
		int result_time = (end_time - start_time + day) % day;
		int result_h = result_time / (60 * 60);
		result_time %= (60 * 60);
		int result_m = result_time / 60;
		int result_s = result_time % 60;

		cout << setfill('0');
		cout << setw(2) << result_h << ":" << setw(2) << result_m << ":" << setw(2) << result_s << "\n";
	}

	return 0;
}