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


	int n, q;
	cin >> n >> q;
	vector<ll> arr(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
	}

	while (q-- > 0) {
		int a, b, c;
		cin >> a >> b >> c;
		if (a == 1) {
			arr[b] = c;
		}
		else if (a == 2) {
			ll result = abs(arr[b] - arr[c]);
			cout << result << "\n";
		}
	}

	return 0;
}