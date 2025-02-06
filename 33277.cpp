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


	int n, m;
	cin >> n >> m;
	double per = (double)m / n;
	int time = 1440 * per;
	int result_h = time / 60;
	int result_m = time % 60;
	cout << setfill('0') << setw(2) << result_h << ":";
	cout << setfill('0') << setw(2) << result_m << "\n";

	return 0;
}