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


	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		int n;
		cin >> n;
		vector<vector<int>> arr(n, vector<int>(n));
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < n; ++j) {
				cin >> arr[i][j];
			}
		}

		string result = "YES";
		for (int i = 0; i < n - 1; ++i) {
			for (int j = 1; j < n; ++j) {
				if (arr[i][j] - arr[i + 1][j] != arr[i][0] - arr[i + 1][0]) {
					result = "NO";
				}
			}
		}
		for (int j = 0; j < n - 1; ++j) {
			for (int i = 1; i < n; ++i) {
				if (arr[i][j] - arr[i][j + 1] != arr[0][j] - arr[0][j + 1]) {
					result = "NO";
				}
			}
		}
		cout << current_tc << ". " << result << "\n";
	}

	return 0;
}