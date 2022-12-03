#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


struct tp {
	int first;
	int second;
	int third;
};

const int LIMIT = 10'000;
tp arr[LIMIT + 1];

bool is_able(int mid, int k, int d) {
	ll result = 0;
	for (int i = 0; i < k; i++) {
		int start = arr[i].first;
		int end = arr[i].second;
		int distance = arr[i].third;

		ll high = min(mid, end);
		if (high >= start) {
			result += ((high - start) / distance) + 1;
		}
	}

	return result >= d;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll n, k, d;
	cin >> n >> k >> d;

	for (int i = 0; i < k; i++) {
		cin >> arr[i].first >> arr[i].second >> arr[i].third;
	}

	int l = 0;
	int r = n;
	int result = 0;
	while (l <= r) {
		int mid = l + (r - l) / 2;
		if (is_able(mid, k, d)) {
			result = mid;
			r = mid - 1;
		}
		else {
			l = mid + 1;
		}
	}

	cout << result << "\n";

	return 0;
}