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


	int n, k;
	cin >> n >> k;
	vector<ll> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	vector<ll> sum(n);
	sum[0] = arr[0];
	for (int i = 1; i < n; ++i) {
		sum[i] = sum[i - 1] + arr[i];
	}

	sort(sum.rbegin(), sum.rend());
	ll result = 0;
	for (int i = 0; i < k; ++i) {
		result += sum[i];
	}
	cout << result << "\n";

	return 0;
}