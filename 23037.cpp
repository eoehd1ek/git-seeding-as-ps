#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int pow(int base, int power) {
	int result = 1;
	while (power > 0) {
		if (power & 1) {
			result *= base;
		}
		base *= base;
		power >>= 1;
	}
	return result;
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

	int result = 0;
	while (n > 0) {
		result += pow(n % 10, 5);
		n /= 10;
	}

	cout << result << "\n";

	return 0;
}