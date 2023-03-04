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


	int n;
	cin >> n;
	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}
	sort(arr.begin(), arr.end());

	int start = arr.front().first;
	int end = arr.front().second;
	int result = 0;
	for (int i = 1; i < n; ++i) {
		int s = arr[i].first;
		int e = arr[i].second;
		if (start <= s && s <= end) {
			end = max(end, e);
		}
		else {
			result += end - start;
			start = s;
			end = e;
		}
	}
	result += end - start;

	cout << result << "\n";

	return 0;
}