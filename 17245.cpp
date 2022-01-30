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

	ll total = 0;
	int max_num = 0;
	vector<vector<int>>arr(n, vector<int>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
			total += arr[i][j];
			max_num = max(max_num, arr[i][j]);
		}
	}

	int result = INT_MAX;
	int l = 0;
	int r = max_num;
	while (l <= r) {
		int mid = l + (r - l) / 2;

		ll sum = 0;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				sum += min(arr[i][j], mid);
			}
		}

		if (sum >= (total + 1) / 2) {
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