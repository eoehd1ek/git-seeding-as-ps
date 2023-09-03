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
	vector<vector<int>> arr(n, vector<int>(n));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> arr[i][j];
		}
	}

	vector<int> candi;
	for (int i = 0; i < n; ++i) {
		int sum = 0;
		for (int j = 0; j < n; ++j) {
			sum += arr[i][j];
		}
		candi.push_back(sum);
	}

	for (int j = 0; j < n; ++j) {
		int sum = 0;
		for (int i = 0; i < n; ++i) {
			sum += arr[i][j];
		}
		candi.push_back(sum);
	}

	string result = "magic";
	for (int i = 0; i < candi.size(); ++i) {
		if (candi[0] != candi[i]) {
			result = "not magic";
		}
	}
	cout << result << "\n";

	return 0;
}