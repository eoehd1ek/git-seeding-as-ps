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


	char com;
	int h, m, s;
	cin >> h >> com >> m >> com >> s;

	int start = h * 60 * 60;
	start += m * 60;
	start += s;

	int hh, mm, ss;
	cin >> hh >> com >> mm >> com >> ss;

	if (h == hh && m == mm && s == ss) {
		cout << "24:00:00";
	}

	else {
		int end = hh * 60 * 60;
		end += mm * 60;
		end += ss;

		int result = end - start;
		if (result < 0) {
			result = 60 * 60 * 24 + end - start;
		}

		int result_h = result / (60 * 60);
		result %= (60 * 60);
		int result_m = result / 60;
		result %= 60;
		int result_s = result;

		cout << setw(2) << setfill('0') << result_h << ":";
		cout << setw(2) << setfill('0') << result_m << ":";
		cout << setw(2) << setfill('0') << result_s;
	}

	return 0;
}