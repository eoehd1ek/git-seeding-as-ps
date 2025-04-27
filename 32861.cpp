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
	vector<vector<int>> arr(n, vector<int>(n));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> arr[i][j];
		}
	}

	vector<int> result(n);
	for (int i = 0; i < n; ++i) {
		int positive_count = 0;
		for (int j : arr[i]) {
			positive_count += j == 1;
		}
		int candidate = n - positive_count;
		result[i] = candidate;
	}

	bool able = true;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			if (arr[i][j] + arr[j][i] != 0) {
				able = false;
				break;
			}
		}
		if (!able)break;
	}
	set<int> st;
	for (int i : result) {
		st.insert(i);
	}
	if (st.size() != n) {
		able = false;
	}

	if (!able) {
		cout << "-1\n";
		return 0;
	}
	for (int i : result) {
		cout << i << " ";
	}

	return 0;
}