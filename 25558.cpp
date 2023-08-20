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


	int tc;
	cin >> tc;
	pair<ll, ll> start, end;
	cin >> start.first >> start.second;
	cin >> end.first >> end.second;

	int result_index = 0;
	ll result_cost = LLONG_MAX;
	for (int i = 1; i <= tc; ++i) {
		int n;
		cin >> n;
		vector<pair<ll, ll>> arr(n);
		for (int j = 0; j < n; ++j) {
			cin >> arr[j].first >> arr[j].second;
		}

		ll cost = 0;
		cost += get_distance(start, arr[0]);
		for (int i = 1; i < n; ++i) {
			cost += get_distance(arr[i - 1], arr[i]);
		}
		cost += get_distance(arr[n - 1], end);

		if (cost < result_cost) {
			result_cost = cost;
			result_index = i;
		}
	}
	cout << result_index << "\n";

	return 0;
}