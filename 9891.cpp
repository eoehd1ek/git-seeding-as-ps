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
	vector<pair<ll, ll>> arr(n);
	for (int i = 0; i < n; ++i) {
		ll a, b, c, d;
		cin >> a >> b >> c >> d;
		arr[i].first = c - a;
		arr[i].second = d - b;
		if (arr[i].first > arr[i].second) {
			swap(arr[i].first, arr[i].second);
		}
	}

	int result = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = i + 1; j < n; ++j) {
			if (arr[i].first <= arr[j].first && arr[i].second <= arr[j].second) continue;
			if (arr[j].first <= arr[i].first && arr[j].second <= arr[i].second) continue;
			result += 1;
		}
	}
	cout << result << "\n";

	return 0;
}