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


	long long arr[82] = { 0, 1, 1 };
	for (int i = 3; i <= 80; i++) {
		arr[i] = arr[i - 1] + arr[i - 2];
	}

	int n;
	cin >> n;

	cout << arr[n] * 2 + (arr[n] + arr[n - 1]) * 2;

	return 0;
}