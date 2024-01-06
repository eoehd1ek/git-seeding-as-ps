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
	int date = m * 31 + d;
	string result;
	if (date <= 1 * 31 + 19) {
		result = "Capricorn";
	}
	else if (date <= 2 * 31 + 18) {
		result = "Aquarius";
	}
	else if (date <= 3 * 31 + 20) {
		result = "Pisces";
	}
	else if (date <= 4 * 31 + 19) {
		result = "Aries";
	}
	else if (date <= 5 * 31 + 20) {
		result = "Taurus";
	}
	else if (date <= 6 * 31 + 20) {
		result = "Gemini";
	}
	else if (date <= 7 * 31 + 22) {
		result = "Cancer";
	}
	else if (date <= 8 * 31 + 22) {
		result = "Leo";
	}
	else if (date <= 9 * 31 + 22) {
		result = "Virgo";
	}
	else if (date <= 10 * 31 + 22) {
		result = "Libra";
	}
	else if (date <= 11 * 31 + 22) {
		result = "Scorpio";
	}
	else if (date <= 12 * 31 + 21) {
		result = "Sagittarius";
	}
	else {
		result = "Capricorn";
	}
	cout << result << "\n";

	return 0;
}