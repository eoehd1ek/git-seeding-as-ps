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


	const int n = 3;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	int result = 0;
	int a = arr[1] - arr[0];
	int b = arr[2] - arr[1];
	if (a == b) {
		result = arr[2] + a;
	}
	else {
		// 3, 6
		if (a < b) {
			result = arr[1] + a;
		}
		// 6, 3
		else {
			result = arr[0] + b;
		}
	}
	cout << result << "\n";

	return 0;
}