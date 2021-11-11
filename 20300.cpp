#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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

	vector<ll> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	ll result = 0;
	int l = 0;
	int r = n - 1;
	if (n % 2) {
		r--;
		result = arr.back();
	}
	while (l < r) {
		result = max(result, arr[l] + arr[r]);
		l++;
		r--;
	}

	cout << result;

	return 0;
}