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


	ll n, k;
	cin >> n >> k;
	vector<ll> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	int result = 0;
	bool is_able = true;
	ll prev = arr[0];
	for (int i = 1; i < n; ++i) {
		if (prev < arr[i]) {
			prev = arr[i];
			continue;
		}
		if (prev < arr[i] + k) {
			result += 1;
			prev = arr[i] + k;
		}
		else if (prev >= arr[i] + k) {
			is_able = false;
			break;
		}
	}
	if (is_able) {
		cout << result << "\n";
	}
	else {
		cout << "-1\n";
	}

	return 0;
}