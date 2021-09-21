#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;

struct Node {
	int first, second, thrid;
};

ll custom_abs(ll num) {
	return (num > 0) ? num : -num;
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

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	ll minimum = LLONG_MAX;
	Node ans;
	for (int i = 0; i < n; i++) {
		int start = i + 1;
		int end = n - 1;

		while (start < end) {
			ll sum = (ll)arr[i] + arr[start] + arr[end];
			if (custom_abs(sum) < minimum) {
				minimum = custom_abs(sum);
				ans.first = arr[i];
				ans.second = arr[start];
				ans.thrid = arr[end];
			}

			if (sum < 0) {
				start++;
			}
			else {
				end--;
			}
		}
	}

	cout << ans.first << " " << ans.second << " " << ans.thrid;

	return 0;
}