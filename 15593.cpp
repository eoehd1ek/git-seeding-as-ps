#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_in_range(int i, const pair<int, int>& p) {
	return p.first <= i && i < p.second;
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
	vector<int> time(1001);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first >> arr[i].second;
		for (int j = arr[i].first; j < arr[i].second; ++j) {
			time[j] += 1;
		}
	}

	int result = 0;
	for (int i = 0; i < n; ++i) {
		int current = 0;
		for (int j = 0; j <= 1000; ++j) {
			if (time[j] - is_in_range(j, arr[i]) > 0) {
				current += 1;
			}
		}
		result = max(result, current);
	}
	cout << result << "\n";

	return 0;
}