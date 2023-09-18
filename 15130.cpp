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


	const int n = 10;
	vector<int> arr(n);
	vector<pair<int, int>> x;
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
		if (arr[i] != 0) {
			x.push_back({ i, arr[i] });
		}
	}

	int index_diff = x[1].first - x[0].first;
	int turm = (x[1].second - x[0].second) / index_diff;
	if (x[0].second + (index_diff * turm) != x[1].second) {
		cout << -1 << "\n";
	}
	else {
		for (int i = x[0].first - 1; i >= 0; --i) {
			arr[i] = arr[i + 1] - turm;
		}
		for (int i = x[0].first + 1; i < n; ++i) {
			arr[i] = arr[i - 1] + turm;
		}

		for (int i : arr) {
			cout << i << " ";
		}
		cout << "\n";
	}

	return 0;
}