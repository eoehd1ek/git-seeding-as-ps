#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_leap(int y) {
	if (y % 400 == 0) return true;
	if (y % 100 == 0) return false;
	if (y % 4 == 0) return true;
	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int y, day;
	cin >> y >> day;

	vector<int> month = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	int result = 0;
	for (int i = 1; i <= 12; ++i) {
		int days = month[i];
		if (i == 2 && is_leap(y)) days += 1;
		result += days % 7;
	}
	cout << result << "\n";

	return 0;
}