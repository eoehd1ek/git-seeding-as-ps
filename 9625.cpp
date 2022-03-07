#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>

using namespace std;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int a[46] = { 0, 0 };
	int b[46] = { 0, 1 };

	for (int i = 2; i < 46; i++) {
		a[i] = b[i - 1];
		b[i] = a[i - 1] + b[i - 1];
	}

	int n;
	cin >> n;
	cout << a[n] << " " << b[n];

	return 0;
}