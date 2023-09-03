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
	int result_i = 0;
	int result_j = 0;
	for (int i = 0; i <= 100; ++i) {
		int sum = 52 * 7 * i;

		int left = (n - sum);
		if (left < 0) continue;
		if (left % (52 * 21) == 0 && left / (52 * 21) > 0) {
			result_i = i;
			result_j = left / (52 * 21);
		}
	}
	cout << result_i << "\n" << result_j << "\n";

	return 0;
}