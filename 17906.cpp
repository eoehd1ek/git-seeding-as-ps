#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(pair<ll, ll> a, pair<ll, ll> b) {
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


	int n, m;
	cin >> n >> m;
	vector<ll> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	sort(arr.rbegin(), arr.rend());

	vector<pair<ll, ll>> buyer(m);
	for (int i = 0; i < m; ++i) {
		cin >> buyer[i].first >> buyer[i].second;
	}
	sort(buyer.begin(), buyer.end(), compare);

	ll result = 0;
	int index = 0;
	for (ll i : arr) {
		if (index >= m) break;

		result += i * buyer[index].second;
		buyer[index].first -= 1;
		if (buyer[index].first == 0) {
			index += 1;
		}
	}
	cout << result << "\n";

	return 0;
}
