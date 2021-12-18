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


	int n;
	cin >> n;

	int max_require = 0;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		max_require = max(max_require, arr[i]);
	}

	// 총 예산
	int m;
	cin >> m;

	int l = 0;
	int r = max_require;
	int result = 0;
	while (l <= r) {
		int mid = l + (r - l) / 2;

		ll used = 0;
		for (int i = 0; i < n; i++) {
			if (arr[i] <= mid) {
				used += arr[i];
			}
			else {
				used += mid;
			}
		}

		// 총 예산 부족
		if (m < used) {
			r = mid - 1;
		}
		// 총 예산 충분
		else {
			result = max(result, mid);
			l = mid + 1;
		}
	}

	cout << result;

	return 0;
}