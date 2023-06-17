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
	vector<vector<int>> arr(n, vector<int>(5));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < 5; ++j) {
			cin >> arr[i][j];
		}
	}

	int result = -1;
	vector<bool> result_index(5);
	for (int i = 0; i < 4; ++i) {
		for (int j = i + 1; j < 5; ++j) {
			int cnt = 0;
			for (int k = 0; k < n; ++k) {
				cnt += arr[k][i] && arr[k][j];
			}

			if (cnt > result) {
				result = cnt;
				result_index = { 0,0,0,0,0 };
				result_index[i] = true;
				result_index[j] = true;
			}
		}
	}

	cout << result << "\n";
	for (int i : result_index) {
		cout << i << " ";
	}
	cout << "\n";

	return 0;
}