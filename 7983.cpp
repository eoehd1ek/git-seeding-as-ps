#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(const pair<int, int>& a, const pair<int, int>& b) {
	return a.second > b.second;
}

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
	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}

	sort(arr.begin(), arr.end(), compare);

	int current = arr[0].second;
	for (const pair<int, int>& p : arr) {
		int deadline = p.second;
		int need = p.first;

		current = min(current, deadline);
		current -= need;
	}

	int result = current;
	cout << result << "\n";

	return 0;
}