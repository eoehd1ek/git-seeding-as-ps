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
	sort(arr.begin(), arr.end());
	int result = 1;
	if (arr[0] == 1) {
		int i;
		for (i = 1; i < n; ++i) {
			if (arr[i - 1] + 1 != arr[i]) {
				result = arr[i - 1] + 1;
				break;
			}
		}
		if (i == n && result == 1) {
			result = arr.back() + 1;
		}
	}
	cout << result << "\n";

	return 0;
}