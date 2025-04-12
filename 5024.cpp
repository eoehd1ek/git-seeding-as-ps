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


	ll n, p;
	cin >> n >> p;

	vector<ll> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	ll result = 0;
	for (ll i = 1; i < n; ++i) {
		ll candidate = (p * i) - (arr[i] - arr[0]);
		result = max(result, candidate);
	}
	result += p;
	cout << result << "\n";

	return 0;
}