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


	int n;
	cin >> n;
	vector<int> arr(n);
	arr[n / 2] = n;
	int value = n - 1;
	for (int i = n / 2 - 1; i >= 0; --i) {
		arr[i] = value;
		value -= 2;
	}
	value = n - 2;
	for (int i = n / 2 + 1; i < n; ++i) {
		arr[i] = value;
		value -= 2;
	}

	for (int i : arr) {
		cout << i << " ";
	}
	cout << "\n";

	return 0;
}