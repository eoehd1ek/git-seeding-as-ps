#define	_CRT_SECURE_NO_WARNINGS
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


	int t, p;
	cin >> t >> p;

	double usage = 0;
	if (p < 20) {
		usage = ((20 - p) * 2) + 80;
	}
	else {
		usage = 100 - p;
	}

	// 1퍼가 줄어드는데 드는 시간
	double usage_per_time = t / usage;

	double result = 0;
	if (p < 20) {
		result = (p * 2) * usage_per_time;
	}
	else {
		result = ((20 * 2) + (p - 20)) * usage_per_time;
	}

	cout << fixed;
	cout.precision(5);
	cout << result;

	return 0;
}