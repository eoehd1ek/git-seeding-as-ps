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


	vector<ll> arr;
	arr.push_back(0);
	for (ll i = 1; i * i <= INT_MAX / 2; ++i) {
		arr.push_back(i * i);
	}

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		ll n;
		cin >> n;
		auto it = lower_bound(arr.begin(), arr.end(), n);
		if (*it == n) {
			ll index = it - arr.begin();
			ll result = index * 4;
			cout << result << "\n";
		}
		else {
			ll index = (it - arr.begin()) - 1ll;
			ll result = index * 4;
			if (n <= index * index + index) {
				result += 2;
			}
			else {
				result += 4;
			}
			cout << result << "\n";
		}
	}

	return 0;
}