#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	while (true) {
		int n;
		cin >> n;

		if (n == 0) {
			break;
		}

		int l = 1;
		int r = 50;
		while (l <= r) {
			int mid = l + (r - l) / 2;
			cout << mid << " ";

			if (mid == n) break;
			if (mid < n) {
				l = mid + 1;
			}
			else if (mid > n) {
				r = mid - 1;
			}
		}
		cout << "\n";
	}

	return 0;
}