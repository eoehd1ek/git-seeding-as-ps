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


	// https://en.wikipedia.org/wiki/Eight_queens_puzzle

	int n;
	cin >> n;
	int mid = n / 2;
	if (n % 6 == 2) {
		for (int i = 1; i <= mid; ++i) {
			cout << i * 2 << "\n";
		}
		cout << 3 << "\n";
		cout << 1 << "\n";
		for (int i = 3; i < mid; ++i) {
			cout << i * 2 + 1 << "\n";
		}
		cout << 5 << "\n";
	}
	else if (n % 6 == 3) {
		for (int i = 2; i <= mid; ++i) {
			cout << i * 2 << "\n";
		}
		cout << 2 << "\n";
		for (int i = 2; i <= mid; ++i) {
			cout << i * 2 + 1 << "\n";
		}
		cout << 1 << "\n";
		cout << 3 << "\n";
	}
	else {
		for (int i = 1; i <= mid; ++i) {
			cout << i + mid << "\n";
			cout << i << "\n";
		}
		if (n % 2 == 1) {
			cout << n << "\n";
		}
	}

	return 0;
}