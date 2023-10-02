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
	vector<ll> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	ll result = INT_MAX;
	for (int i = 0; i < n; ++i) {
		for (int j = n - 1; j > i; --j) {
			ll first = arr[i] + arr[j];

			int l = i + 1;
			int r = j - 1;
			while (l < r) {
				ll second = arr[l] + arr[r];
				ll diff = abs(first - second);
				result = min(result, diff);

				if (first < second) {
					r -= 1;
				}
				else {
					l += 1;
				}
			}
		}
	}
	cout << result << "\n";

	return 0;
}