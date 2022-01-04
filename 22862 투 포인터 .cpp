#define	_CRT_SECURE_NO_WARNINGS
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

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int l = 0;
	int r = 0;
	int odd = 0;
	int result = 0;
	while (l <= r && r < n) {
		// 최대 제한 k개에 도달
		if (odd > k) {
			if (arr[l] % 2 == 1) {
				odd--;
			}
			l++;
			result = max(result, r - l - odd);
		}
		else {
			if (arr[r] % 2 == 1) {
				odd++;
			}
			r++;
			result = max(result, r - l - odd);
		}
	}

	cout << result;

	return 0;
}