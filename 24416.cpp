#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int dp[44] = { 1,1,1 };

int fib(int n) {
	if (dp[n] == 0) {
		return dp[n] = fib(n - 1) + fib(n - 2);
	}
	return dp[n];
}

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

	fib(n);
	cout << dp[n] << " " << n - 2 << "\n";

	return 0;
}