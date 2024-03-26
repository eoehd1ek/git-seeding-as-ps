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


	int x, n;
	cin >> x >> n;
	int result = 0;
	while (x < n) {
		int r = x % 3;
		if (r == 0) {
			x += 1;
		}
		else if (r == 1) {
			x *= 2;
		}
		else if (r == 2) {
			x *= 3;
		}
		result += 1;
	}
	cout << result << "\n";

	return 0;
}