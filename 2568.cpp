#define	_CRT_SECURE_NO_WARNINGS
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

	const int LIMIT = 500'000;
	vector<int> arr(LIMIT + 1);
	vector<int> reverse_arr(LIMIT + 1);
	for (int i = 0; i < n; i++) {
		int a, b;
		cin >> a >> b;

		arr[a] = b;
		reverse_arr[b] = a;
	}

	vector<int> dp{ -INF };
	vector<vector<int>> record(LIMIT + 1);
	vector<int> reverse_dp{ -INF };
	vector<vector<int>> reverse_record(LIMIT + 1);
	for (int i = 1; i <= LIMIT; i++) {
		if (arr[i] > 0) {
			if (arr[i] > dp.back()) {
				dp.push_back(arr[i]);
				int index = dp.size() - 1;
				record[index].push_back(i);
			}
			else {
				auto it = lower_bound(dp.begin(), dp.end(), arr[i]);
				*it = arr[i];
				int index = it - dp.begin();
				record[index].push_back(i);
			}
		}

		if (reverse_arr[i] > 0) {
			if (reverse_arr[i] > reverse_dp.back()) {
				reverse_dp.push_back(reverse_arr[i]);
				int index = reverse_dp.size() - 1;
				reverse_record[index].push_back(i);
			}
			else {
				auto it = lower_bound(reverse_dp.begin(), reverse_dp.end(), reverse_arr[i]);
				*it = reverse_arr[i];
				int index = it - reverse_dp.begin();
				reverse_record[index].push_back(i);
			}
		}
	}

	// dp, reverse_dp's size - 1 = max connection line amount.
	if (dp.size() > reverse_dp.size()) {
		int max_connection_amount = dp.size() - 1;
		cout << n - max_connection_amount << "\n";

		set<int> connect_index;
		int pointer = dp.size() - 1;
		int highest_index = INF;
		while (pointer > 0) {
			reverse(record[pointer].begin(), record[pointer].end());
			for (int i : record[pointer]) {
				if (i < highest_index) {
					connect_index.insert(i);
					highest_index = i;
					break;
				}
			}
			pointer--;
		}

		for (int i = 1; i <= LIMIT; i++) {
			if (arr[i] > 0) {
				if (connect_index.find(i) == connect_index.end()) {
					cout << i << "\n";
				}
			}
		}
	}
	else {
		int max_connection_amount = reverse_dp.size() - 1;
		cout << n - max_connection_amount << "\n";

		set<int> connect_index;
		int pointer = reverse_dp.size() - 1;
		int highest_index = INF;
		while (pointer > 0) {
			reverse(reverse_record[pointer].begin(), reverse_record[pointer].end());
			for (int i : reverse_record[pointer]) {
				if (i < highest_index) {
					connect_index.insert(i);
					highest_index = i;
					break;
				}
			}
			pointer--;
		}

		vector<int> result;
		for (int i = 1; i <= LIMIT; i++) {
			if (reverse_arr[i] > 0) {
				if (connect_index.find(i) == connect_index.end()) {
					result.push_back(reverse_arr[i]);
				}
			}
		}
		sort(result.begin(), result.end());
		for (int i : result) {
			cout << i << "\n";
		}
	}

	return 0;
}