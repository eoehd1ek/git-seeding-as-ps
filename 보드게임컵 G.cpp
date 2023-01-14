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
	vector<int> arr(n + 3);
	vector<int> one_index;
	vector<int> over_three_index;
	for (int i = 0; i <= n; i++) {
		cin >> arr[i];
		if (arr[i] == 1) {
			one_index.push_back(i);
		}
		else if (arr[i] >= 3) {
			over_three_index.push_back(i);
		}
	}

	int x;
	cin >> x;
	string result = "NO";
	pair<int, int> result_index;
	if (one_index.size() > 2) {
		result = "NO";
	}
	else if (one_index.size() == 2) {
		if (one_index.front() + x == one_index.back()) {
			result = "YES";
			result_index.first = one_index.front();
			result_index.second = one_index.back();
		}
	}
	else if (one_index.size() == 1) {
		int index = one_index.front();
		int minus_index = index - x;
		int plus_index = index + x;

		if (minus_index >= 0 && (arr[minus_index] == 1 || arr[minus_index] >= 3)) {
			result = "YES";
			result_index.first = minus_index;
			result_index.second = index;
		}
		else if (plus_index <= n && (arr[plus_index] >= 1)) {
			result = "YES";
			result_index.first = index;
			result_index.second = plus_index;
		}
	}
	else if (one_index.size() == 0) {
		for (int i = 0; i < over_three_index.size(); i++) {
			int index = over_three_index[i];
			int plus_index = index + x;
			if (plus_index <= n && arr[plus_index] >= 1) {
				result = "YES";
				result_index.first = index;
				result_index.second = plus_index;
			}
		}
	}

	cout << result << "\n";
	if (result == "YES") {
		cout << result_index.first << " " << result_index.second << "\n";
	}

	return 0;
}