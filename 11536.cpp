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
	vector<string> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	bool is_inc = true;
	bool is_dec = true;
	for (int i = 0; i < n - 1; ++i) {
		if (arr[i] < arr[i + 1]) {
			is_dec = false;
		}
		else if (arr[i] > arr[i + 1]) {
			is_inc = false;
		}
	}

	string result = "NEITHER";
	if (is_inc) {
		result = "INCREASING";
	}
	else if (is_dec) {
		result = "DECREASING";
	}
	cout << result << "\n";

	return 0;
}