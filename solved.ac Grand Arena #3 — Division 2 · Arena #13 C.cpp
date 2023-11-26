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
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	int result = 0;
	int cnt = 0;
	vector<int> check(10);
	int l = 0;
	int r = 0;
	while (r < n) {
		if (check[arr[r]] == 0) {
			cnt += 1;
		}
		check[arr[r]] += 1;
		r += 1;
		while (cnt > 2) {
			check[arr[l]] -= 1;
			if (check[arr[l]] == 0) {
				cnt -= 1;
			}
			l += 1;
		}
		result = max(result, r - l);
	}
	cout << result << "\n";

	return 0;
}