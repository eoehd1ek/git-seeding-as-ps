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
	int sum = 0;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		sum += arr[i];
		max_num = max(max_num, arr[i]);
	}

	int result = sum;
	int l = max_num;
	int r = sum;
	while (l <= r) {
		int mid = l + (r - l) / 2;
		int cd_count = 1;
		int part_sum = 0;

		for (int i = 0; i < n; i++) {
			if (part_sum + arr[i] > mid) {
				cd_count++;
				part_sum = 0;
			}
			part_sum += arr[i];
		}

		if (cd_count <= m) {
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