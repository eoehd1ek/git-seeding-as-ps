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


	int n;
	cin >> n;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	int result = 0;
	for (int i = 0; i < n; i++) {
		int l = 0;
		int r = n - 1;
		while (l < r) {
			if (l == i) {
				l++;
				continue;
			}
			else if (r == i) {
				r--;
				continue;
			}

			int sum = arr[l] + arr[r];
			if (sum == arr[i]) {
				result++;
				break;
			}
			else if (sum - arr[i] > 0) {
				r--;
			}
			else {
				l++;
			}
		}
	}

	cout << result;

	return 0;
}