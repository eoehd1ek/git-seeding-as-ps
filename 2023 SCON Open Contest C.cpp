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

	bool is_able = true;
	int diff = arr[1] - arr[0];
	for (int i = 2; i < n; ++i) {
		if (arr[i] - arr[i - 1] != diff) {
			is_able = false;
			break;
		}
	}

	if (is_able) {
		cout << "YES" << "\n";
		// A
		for (int i = 0; i < n; ++i) {
			cout << arr[i] + (i + 1) << " ";
		}
		cout << "\n";
		// B
		for (int i = 0; i < n; ++i) {
			cout << -(i + 1) << " ";
		}
	}
	else {
		cout << "NO";
	}
	cout << "\n";

	return 0;
}