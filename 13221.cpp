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


	int a, b;
	cin >> a >> b;

	int n;
	cin >> n;
	int result_i = 0;
	int result_j = 0;
	int result_diff = INF;
	for (int i = 0; i < n; ++i) {
		int x, y;
		cin >> x >> y;
		int diff = abs(a - x) + abs(b - y);
		if (diff < result_diff) {
			result_diff = diff;
			result_i = x;
			result_j = y;
		}
	}
	cout << result_i << " " << result_j << "\n";

	return 0;
}