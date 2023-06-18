#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_same_amount(const vector<vector<char>>& a, const vector<vector<char>>& b) {
	int result = 0;
	for (int i = 0; i < 5; ++i) {
		for (int j = 0; j < 5; ++j) {
			result += a[i][j] == b[i][j];
		}
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, k;
	cin >> n >> k;

	vector<vector<vector<char>>> pinger_print(n, vector<vector<char>>(5, vector<char>(5)));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < 5; ++j) {
			for (int k = 0; k < 5; ++k) {
				cin >> pinger_print[i][j][k];
			}
		}
	}

	for (int current_tc = 1; current_tc <= k; ++current_tc) {
		vector<vector<char>> arr(5, vector<char>(5));
		for (int j = 0; j < 5; ++j) {
			for (int k = 0; k < 5; ++k) {
				cin >> arr[j][k];
			}
		}

		vector<int> result;
		int result_amount = 0;
		for (int i = 0; i < n; ++i) {
			int current_same_amount = get_same_amount(arr, pinger_print[i]);
			if (current_same_amount == result_amount) {
				result.push_back(i + 1);
			}
			else if (current_same_amount > result_amount) {
				result = { i + 1 };
				result_amount = current_same_amount;
			}
		}

		cout << "Data Set " << current_tc << ":\n";
		for (int i : result) {
			cout << i << " ";
		}
		cout << "\n\n";
	}

	return 0;
}