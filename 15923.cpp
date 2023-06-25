#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll get_distance(const pair<ll, ll>& a, const pair<ll, ll>& b) {
	return abs(a.first - b.first) + abs(a.second - b.second);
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

	ll result = 0;
	for (int i = 0; i < n; ++i) {
		result += get_distance(arr[i], arr[(i + 1) % n]);
	}
	cout << result << "\n";

	return 0;
}