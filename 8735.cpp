#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(const pair<ll, ll>& a, const pair<ll, ll>& b) {
	ll first = a.first - a.second;
	ll second = b.first - b.second;
	return first > second;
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
	vector<pair<ll, ll>> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}
	sort(arr.begin(), arr.end(), compare);

	int result = 0;
	ll left = 0;
	for (int i = 0; i < n; ++i) {
		ll add = arr[i].first - arr[i].second;
		if (left + add < 0) continue;
		left += add;
		result += 1;
	}
	cout << result << "\n";

	return 0;
}