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


	int n, m, k;
	cin >> n >> m >> k;
	vector<ll> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	sort(arr.rbegin(), arr.rend());
	ll numberator = accumulate(arr.begin(), arr.begin() + min(n, m + k), 0ll);
	ll denominator = accumulate(arr.begin(), arr.end(), 0ll);
	double result = (double)numberator * 100. / (double)denominator;
	cout.precision(5);
	cout << fixed;
	cout << result << "\n";

	return 0;
}