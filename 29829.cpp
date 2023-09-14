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
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	vector<int> diff_index;
	for (int i = 0; i < n / 2; ++i) {
		if (arr[i] != arr[n - i - 1]) {
			diff_index.push_back(i);
		}
	}

	if (diff_index.size() >= 2) {
		cout << "EI" << "\n";
	}
	else {
		cout << "JAH" << "\n";
		if (diff_index.empty()) {
			for (int i : arr) {
				cout << i << " ";
			}
		}
		else {
			for (int i = 0; i < n; ++i) {
				if (i == diff_index.front()) {
					cout << arr[n - i - 1] << " ";
				}
				else {
					cout << arr[i] << " ";
				}
			}
		}
		cout << "\n";
	}

	return 0;
}