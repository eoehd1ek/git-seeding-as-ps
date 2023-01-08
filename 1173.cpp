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


	int n, min_h, max_h, t, r;
	cin >> n >> min_h >> max_h >> t >> r;

	int m = min_h;
	int result = 0;
	int t_count = 0;
	bool is_impossible = false;
	while (t_count < n) {
		if (m + t <= max_h) {
			m += t;
			t_count++;
		}
		else {
			if (m == min_h) {
				is_impossible = true;
				break;
			}
			m -= r;
			if (m < min_h) m = min_h;
		}
		result++;
	}

	if (is_impossible) {
		cout << -1 << "\n";
	}
	else {
		cout << result << "\n";
	}

	return 0;
}