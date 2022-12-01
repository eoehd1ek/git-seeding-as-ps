#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


bool compare(const pair<int, string>& a, const pair<int, string>& b) {
	return a.first < b.first;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m;
	cin >> n >> m;

	vector<pair<int, string>> arr(n);

	for (int i = 0; i < n; i++) {
		cin >> arr[i].second >> arr[i].first;
	}

	stable_sort(arr.begin(), arr.end(), compare);

	for (int i = 0; i < m; i++) {
		int value;
		cin >> value;

		string result = lower_bound(arr.begin(), arr.end(), pair<int, string>(value, ""), compare)->second;
		cout << result << "\n";
	}

	return 0;
}