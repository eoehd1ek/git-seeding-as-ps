#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int DAY = 24 * 60 * 60;
const int HOUR = 60 * 60;
const int MIN = 60;

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	char delimiter;

	int cur_h, cur_m, cur_s;
	cin >> cur_h >> delimiter >> cur_m >> delimiter >> cur_s;
	int start = cur_h * HOUR + cur_m * MIN + cur_s;

	int end_h, end_m, end_s;
	cin >> end_h >> delimiter >> end_m >> delimiter >> end_s;
	int end = end_h * HOUR + end_m * MIN + end_s;

	int result = end - start;
	if (result < 0) {
		result += DAY;
	}

	int result_h = result / HOUR;
	result %= HOUR;
	int result_m = result / MIN;
	result %= MIN;
	int result_s = result;

	cout << setw(2) << setfill('0') << result_h << ":";
	cout << setw(2) << setfill('0') << result_m << ":";
	cout << setw(2) << setfill('0') << result_s << "\n";

	return 0;
}