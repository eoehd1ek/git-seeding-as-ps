#define	_CRT_SECURE_NO_WARNINGS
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


	int n, m;
	cin >> n >> m;

	vector<ll> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	int l = 0;
	int r = 0;
	ll result = INT_MAX;
	while (l <= r && r != n) {
		ll diff = abs(arr[l] - arr[r]);
		if (diff < m) {
			r++;
		}
		else {
			result = min(result, diff);
			l++;
		}
	}

	cout << result;

	return 0;
}