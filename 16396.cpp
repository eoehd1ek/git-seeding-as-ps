#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(const pair<int, int>& a, const pair<int, int>& b) {
	if (a.first != b.first) {
		return a.first < b.first;
	}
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
	int result = 0;
	int start = arr[0].first;
	int end = arr[0].second;

	for (int i = 1; i < n; ++i) {
		if (arr[i].first <= end) {
			end = max(end, arr[i].second);
		}
		else {
			result += end - start;
			start = arr[i].first;
			end = arr[i].second;
		}
	}
	result += end - start;
	cout << result << "\n";

	return 0;
}