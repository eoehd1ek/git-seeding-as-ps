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


	int n, m, k;
	cin >> n >> m >> k;

	int result = m;
	if (3 < k) {
		int move = (k - 3) % n;

		for (int i = 0; i < move; i++) {
			result++;
			if (result > n) {
				result -= n;
			}
		}
	}
	else if (0 < k && k < 3) {
		for (int i = 0; i < 3 - k; i++) {
			result--;
			if (result <= 0) {
				result += n;
			}
		}
	}
	// 음수
	else {
		int move = (3 - k) % n;
		for (int i = 0; i < move; i++) {
			result--;
			if (result <= 0) {
				result += n;
			}
		}
	}

	cout << result << "\n";

	return 0;
}