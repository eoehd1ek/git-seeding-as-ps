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


	while (true) {
		int n, m, k;
		cin >> n >> m >> k;
		if (n == 0 && m == 0 && k == 0) break;

		int mid = (n + 1) / 2;
		int result = max(0, n / 2 + 1 - m);
		if (mid <= k) result = -1;
		cout << result << "\n";
	}

	return 0;
}