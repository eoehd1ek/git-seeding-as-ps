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


	int r, b;
	cin >> r >> b;
	int result_a = 0;
	int result_b = 0;
	for (int i = 3; i <= 2000; i++) {
		for (int j = 3; j <= 2000; j++) {
			int red = i + i + j + j - 4;
			int brown = (i - 2) * (j - 2);
			if (red > 5000) break;
			if (r == red && b == brown) {
				result_a = i;
				result_b = j;
				break;
			}
		}
		if (result_a != 0) break;
	}
	cout << max(result_a, result_b) << " " << min(result_a, result_b);

	return 0;
}