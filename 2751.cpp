#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<bool> arr(1000001);
	vector<bool> under_arr(1000001);
	int n, t;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> t;
		if (t < 0) {
			under_arr[-t] = true;
		}
		else {
			arr[t] = true;
		}
	}

	// string ans;
	for (int i = 1000000; i > 0; i--) {
		if (under_arr[i]) {
			// ans += to_string(-i) + "\n";
			cout << -i << "\n";
		}
	}

	for (int i = 0; i <= 1000000; i++) {
		if (arr[i]) {
			// ans += to_string(i) + "\n";
			cout << i << "\n";
		}
	}

	// cout << ans;
	return 0;
}