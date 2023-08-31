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
	while (tc-- > 0) {
		int n;
		cin >> n;
		vector<vector<int>> arr(n, vector<int>(n));
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < n; ++j) {
				cin >> arr[i][j];
			}
		}

		vector<int> total;
		for (int i = 0; i < n; ++i) {
			int sum = 0;
			for (int j = 0; j < n; ++j) {
				sum += arr[i][j];
			}
			total.push_back(sum);
		}
		for (int j = 0; j < n; ++j) {
			int sum = 0;
			for (int i = 0; i < n; ++i) {
				sum += arr[i][j];
			}
			total.push_back(sum);
		}
		int sum = 0;
		for (int i = 0; i < n; ++i) {
			sum += arr[i][i];
		}

		bool is_able = true;
		for (auto i : total) {
			if (i != sum) {
				is_able = false;
			}
		}
		if (is_able) {
			cout << "Magic square of size " << n << "\n";
		}
		else {
			cout << "Not a magic square" << "\n";
		}
	}

	return 0;
}