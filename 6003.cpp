#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll get_distance(const pair<ll, ll>& a, const pair<ll, ll>& b) {
	return (a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second);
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
	vector<pair<ll, ll>> arr(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}

	ll distance = LLONG_MAX;
	pair<int, int> result;
	for (int i = 1; i <= n; ++i) {
		for (int j = i + 1; j <= n; ++j) {
			ll current_distance = get_distance(arr[i], arr[j]);
			if (current_distance < distance) {
				distance = current_distance;
				result = { i, j };
			}
		}
	}
	cout << result.first << " " << result.second << "\n";

	return 0;
}