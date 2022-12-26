#define	_CRT_SECURE_NO_WARNINGS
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


	while (true) {
		char deli;
		int start_h, start_m;
		int time_h, time_m;

		cin >> start_h >> deli >> start_m;
		cin >> time_h >> deli >> time_m;
		if (start_h == 0 && start_m == 0 && time_h == 0 && time_m == 0) break;

		int end_m = start_h * 60 + start_m;
		end_m += time_h * 60 + time_m;
		int day = end_m / (60 * 24);
		int result_h = (end_m % (60 * 24) / 60);
		int result_m = end_m % 60;

		cout << setfill('0') << setw(2) << result_h;
		cout << ":";
		cout << setfill('0') << setw(2) << result_m;
		if (day > 0) {
			cout << " +" << day;
		}
		cout << "\n";
	}

	return 0;
}