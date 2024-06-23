#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(ll a, ll b) {
	return abs(a) < abs(b);
}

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
	int zero_cnt = 0;
	int minus_cnt = 0;
	for (int i = 0; i < n; ++i) {
		ll x;
		cin >> x;
		if (x == 0) {
			zero_cnt += 1;
		}
		if (x < 0) {
			minus_cnt += 1;
		}
		arr[i] = x;
	}

	if (zero_cnt >= 2) {
		// 0이 두개면 항상 가능
		cout << "Yes\n";
		cout << "0\n";
		return 0;
	}
	if (minus_cnt % 2 == 1) {
		// 음수가 홀수개이면 항상 불가능
		cout << "No\n";
		return 0;
	}

	sort(arr.begin(), arr.end(), compare);
	ll mul = arr[0];
	for (int i = 1; i < arr.size() - 1; ++i) {
		mul *= arr[i];
	}
	if (mul == arr.back()) {
		cout << "Yes\n";
		cout << arr.back() << "\n";
	}
	else {
		cout << "No\n";
	}

	return 0;
}