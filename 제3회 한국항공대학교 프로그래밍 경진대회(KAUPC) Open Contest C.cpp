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
	vector<ll> arr(2);
	for (int i = 0; i < n; ++i) {
		ll x;
		cin >> x;
		arr[i % 2] += x;
	}

	if (n == 3 && arr[0] > arr[1]) {
		cout << -1;
	}
	else {
		cout << abs(arr[0] - arr[1]);
	}
	cout << "\n";

	return 0;
}