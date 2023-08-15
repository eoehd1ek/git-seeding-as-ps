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


	int n;
	cin >> n;
	int total = 0;
	for (int i = 0; i < n; ++i) {
		int m, s;
		char deli;
		cin >> m >> deli >> s;
		int time = m * 60 + s;
		total += time;
	}
	int result_h = total / (60 * 60);
	int result_m = (total % (60 * 60)) / 60;
	int result_s = total % 60;

	cout << setw(2) << setfill('0') << result_h << ":";
	cout << setw(2) << setfill('0') << result_m << ":";
	cout << setw(2) << setfill('0') << result_s << "\n";

	return 0;
}