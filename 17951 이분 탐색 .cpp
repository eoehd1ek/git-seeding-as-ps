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

	int r = 0;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		r += arr[i];
	}

	int l = 0;
	int result = 0;
	while (l <= r) {
		int mid = l + (r - l) / 2;
		int sum = 0;
		int groups = 0;
		for (int i = 0; i < n; i++) {
			sum += arr[i];

			if (sum >= mid) {
				groups++;
				sum = 0;
			}
		}

		// 완성되면 result에 저장, 좀 더 높여서 다시 탐색
		if (groups >= m) {
			result = max(result, mid);
			l = mid + 1;
		}
		// 실패시 줄여서 다시 탐색
		else {
			r = mid - 1;
		}
	}

	cout << result;

	return 0;
}