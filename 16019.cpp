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


	const int n = 4;
	vector<int> arr(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
	}

	vector<vector<int>> result(n + 1, vector<int>(n + 1));
	for (int i = 0; i <= n; ++i) {
		int sum = 0;
		for (int j = i - 1; j >= 0; --j) {
			sum += arr[j + 1];
			result[i][j] = sum;
		}
		sum = 0;
		for (int j = i + 1; j <= n; ++j) {
			sum += arr[j];
			result[i][j] = sum;
		}
	}

	for (int i = 0; i <= n; ++i) {
		for (int j = 0; j <= n; ++j) {
			cout << result[i][j] << " ";
		}
		cout << "\n";
	}

	return 0;
}