#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_row(int total_days, int day_of_week) {
	if (total_days == 28 && day_of_week == 1) {
		return 4;
	}
	if (total_days == 30 && day_of_week == 0) {
		return 6;
	}
	if (total_days == 31 && (day_of_week == 0 || day_of_week == 6)) {
		return 6;
	}
	return 5;
}

int get_day_of_month(int year, int month) {
	if (month == 2) {
		if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
			return 29;
		}
		else {
			return 28;
		}
	}
	if (month == 4 || month == 6 || month == 9 || month == 11) {
		return 30;
	}
	return 31;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int year;
	cin >> year;
	int result = 0;
	for (int i = 0; i < 12; ++i) {
		int total_days = get_day_of_month(year, i + 1);
		tm time = { 0,0,0,1,i, year - 1900 };
		time_t time_temp = mktime(&time);
		tm* time_info = localtime(&time_temp);
		int day_of_week = time_info->tm_wday;
		result += get_row(total_days, day_of_week);
		// cout << day_of_week << "\n";
	}
	cout << result << "\n";

	return 0;
}