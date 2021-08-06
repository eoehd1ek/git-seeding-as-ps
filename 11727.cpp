#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
#define MOD 10007

using namespace std;

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int arr[1002] = { 0, 1, 3 };
	int n;
	cin >> n;

	for (int i = 3; i < n + 1; i++) {
		arr[i] = (arr[i - 1] + (arr[i - 2]*2)) % MOD;
	}

	cout << arr[n];

	return 0;
}