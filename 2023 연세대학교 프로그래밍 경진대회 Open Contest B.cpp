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
	vector<pair<ll, ll>> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}
	sort(arr.begin(), arr.end());

	ll result = LLONG_MAX;
	for (int i = 0; i < n - 1; ++i) {
		// 두 버터 사이의 거리
		ll diff = arr[i + 1].first - arr[i].first;

		// 각 버터별 이동 가능한 거리
		ll first_spread = arr[i].second / 2;
		ll second_spread = arr[i + 1].second / 2;

		if (first_spread + second_spread < diff) continue;

		ll half = diff / 2;
		ll current = LLONG_MAX;
		if (first_spread >= half && second_spread >= half) {
			current = (diff + 1) / 2;
		}
		else {
			current = diff - min(first_spread, second_spread);
		}
		result = min(result, current);
	}

	if (result == LLONG_MAX) {
		cout << "forever" << "\n";
	}
	else {
		cout << result - 1 << "\n";
	}

	return 0;
}