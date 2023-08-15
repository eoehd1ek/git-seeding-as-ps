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


	int h, m;
	char deli;
	cin >> h >> deli >> m;
	int time = h * 60 + m;

	int nh, nm;
	cin >> nh >> deli >> nm;
	int next_time = nh * 60 + nm;

	int result = next_time - time;
	result += 24 * 60;
	int result_h = result / 60;
	int result_m = result % 60;
	cout << setw(2) << setfill('0') << result_h << ":";
	cout << setw(2) << setfill('0') << result_m;

	return 0;
}