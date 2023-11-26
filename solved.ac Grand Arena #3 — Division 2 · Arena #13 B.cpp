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


	int n;
	cin >> n;
	vector<ll> arr(n + 1);
	vector<bool> is_open(n + 1, true);
	ll sum = 0;
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
		sum += arr[i];
	}
	cout << sum << "\n";

	int q;
	cin >> q;
	while (q-- > 0) {
		int a, b;
		ll c;
		cin >> a;
		if (a == 1) {
			cin >> b >> c;
			if (is_open[b]) {
				sum -= arr[b];
				arr[b] = c;
				sum += arr[b];
			}
			else {
				arr[b] = c;
			}
		}
		else if (a == 2) {
			cin >> b;
			if (is_open[b]) {
				sum -= arr[b];
			}
			else {
				sum += arr[b];
			}
			is_open[b] = !is_open[b];
		}
		cout << sum << "\n";
	}

	return 0;
}