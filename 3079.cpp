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

	int max_num = 0;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		max_num = max(max_num, arr[i]);
	}

	ll result = LLONG_MAX;
	ll l = 0;
	ll r = (ll)max_num * m;
	while (l <= r) {
		ll mid = l + (r - l) / 2;

		// 심사를 통과한 인원 수
		ll passed = 0;
		for (int i = 0; i < n; i++) {
			passed += mid / arr[i];
		}

		if (passed >= m) {
			result = min(result, mid);
			r = mid - 1;
		}
		else {
			l = mid + 1;
		}
	}

	cout << result;

	return 0;
}