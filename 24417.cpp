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


	int n;
	cin >> n;

	int first = 1;
	int second = 1;
	int dp_result = 0;

	const int MOD = 1'000'000'007;
	for (int i = 3; i <= n; i++) {
		dp_result = (first + second) % MOD;
		first = second;
		second = dp_result;
	}

	cout << dp_result << " " << n - 2;

	return 0;
}