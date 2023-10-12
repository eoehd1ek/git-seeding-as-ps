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


	int n, m;
	cin >> n >> m;
	vector<pair<ll, ll>> first(n);
	for (int i = 0; i < n; ++i) {
		cin >> first[i].first >> first[i].second;
	}

	vector<pair<ll, ll>> second(n);
	for (int i = 0; i < n; ++i) {
		cin >> second[i].first >> second[i].second;
	}

	ll result = 0;
	for (const pair<ll, ll >& a : second) {
		ll high = 0;
		for (const pair<ll, ll>& b : first) {
			high = max(high, get_distance(a, b));
		}
		result = max(result, high);
	}
	cout << result << "\n";

	return 0;
}