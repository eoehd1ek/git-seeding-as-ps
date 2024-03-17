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


	const int n = 10;
	vector<vector<string>> arr(n, vector<string>(n));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> arr[i][j];
		}
	}

	int result = 0;
	for (int i = 0; i < n; ++i) {
		int cnt = 0;
		for (int j = 0; j < n; ++j) {
			cnt += (arr[i][0] == arr[i][j]);
		}
		if (cnt == 10) result = 1;
	}
	for (int j = 0; j < n; ++j) {
		int cnt = 0;
		for (int i = 0; i < n; ++i) {
			cnt += (arr[0][j] == arr[i][j]);
		}
		if (cnt == 10) result = 1;
	}
	cout << result << "\n";

	return 0;
}