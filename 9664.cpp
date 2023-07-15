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


	int n, o;
	cin >> n >> o;

	int result_low = INF;
	int result_high = 0;
	for (int i = 1; i <= 1500; ++i) {
		int left = i - (i / n);
		if (left == o) {
			result_low = min(result_low, i);
			result_high = max(result_high, i);
		}
	}
	cout << result_low << " " << result_high << "\n";

	return 0;
}