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


	const int n = 3;
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	int m;
	cin >> m;
	int result = 0;
	for (int i = 0; i < m; ++i) {
		int sum = 0;
		for (int k = 0; k < 3; ++k) {
			for (int j = 0; j < n; ++j) {
				int x;
				cin >> x;
				sum += arr[j] * x;
			}
		}
		result = max(result, sum);
	}
	cout << result << "\n";

	return 0;
}