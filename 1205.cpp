#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int custom_lower_bound(const vector<int>& arr, int m) {
	int l = 0;
	int r = arr.size() - 1;

	while (l <= r) {
		int mid = l + (r - l) / 2;
		if (arr[mid] > m) l = mid + 1;
		else r = mid - 1;
	}
	return l;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m, p;
	cin >> n >> m >> p;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int result = custom_lower_bound(arr, m);
	if (n < p) {
		cout << result + 1;
	}
	else {
		if (arr[p - 1] < m) {
			cout << result + 1;
		}
		else {
			cout << -1;
		}
	}

	return 0;
}