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


	while (true) {
		int n, a, b;
		cin >> n >> a >> b;
		if (!n && !a && !b) break;
		vector<int> arr(n);
		for (int i = 0; i < n; ++i) {
			cin >> arr[i];
		}
		int result = 0;
		int max_diff = 0;
		for (int i = a; i <= b; ++i) {
			int diff = arr[i - 1] - arr[i];
			if (diff >= max_diff) {
				result = i;
				max_diff = diff;
			}
		}
		cout << result << "\n";
	}

	return 0;
}