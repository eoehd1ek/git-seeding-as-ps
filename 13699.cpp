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


	long long arr[37] = { 1 };
	for (int i = 1; i <= 35; i++) {
		for (int j = 0; j < i; j++) {
			arr[i] += arr[0 + j] * arr[i - j- 1];
		}
	}

	int n;
	cin >> n;

	cout << arr[n];
	
	return 0;
}