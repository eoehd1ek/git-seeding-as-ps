#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int gcd(int a, int b) {
	return b ? gcd(b, a % b) : a;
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
	int result_high = 0;
	for (int i = 1; i <= n / 2; ++i) {
		int base = n - i;
		if (gcd(i, base) == 1) result_high = i;
	}
	cout << result_high << " " << n - result_high << "\n";

	return 0;
}