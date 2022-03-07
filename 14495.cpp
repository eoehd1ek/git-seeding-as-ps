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


	long long arr[117] = { 0, 1, 1, 1 };
	for (int i = 4; i <= 116; i++) {
		arr[i] = arr[i - 1] + arr[i - 3];
	}

	int n;
	cin >> n;
	cout << arr[n];

	return 0;
}