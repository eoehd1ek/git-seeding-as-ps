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


	int m, seed, x1, x2;
	cin >> m >> seed >> x1 >> x2;
	int result_a = 0;
	int result_c = 0;
	for (int a = 0; a <= 100; ++a) {
		for (int c = 0; c <= 100; ++c) {
			int first = (a * seed + c) % m;
			int second = (a * first + c) % m;
			if (first == x1 && second == x2) {
				result_a = a;
				result_c = c;
				break;
			}
		}
		if (result_a) break;
	}
	cout << result_a << " " << result_c << "\n";

	return 0;
}