#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll arr[30];
vector<ll> a;
vector<ll> b;

inline void a_bfs(int current, int end, ll value) {
	if (current == end) return;

	ll next_value = value + arr[current];
	a.push_back(next_value);
	a_bfs(current + 1, end, next_value);
	a_bfs(current + 1, end, value);
}

inline void b_bfs(int current, int end, ll value) {
	if (current == end) return;

	ll next_value = value + arr[current];
	b.push_back(next_value);
	b_bfs(current + 1, end, next_value);
	b_bfs(current + 1, end, value);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll n, c;
	cin >> n >> c;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int mid = n / 2;
	a_bfs(0, mid, 0);
	sort(a.begin(), a.end());
	b_bfs(mid, n, 0);
	sort(b.begin(), b.end());

	ll result = 1;
	for (int i = 0; i < a.size(); i++) {
		if (a[i] > c) {
			break;
		}
		result++;

		ll limit_value = c - a[i];
		ll added_amount = upper_bound(b.begin(), b.end(), limit_value) - lower_bound(b.begin(), b.end(), 0);
		result += added_amount;
	}
	for (int i = 0; i < b.size(); i++) {
		if (b[i] > c) {
			break;
		}
		result++;
	}
	cout << result << "\n";

	return 0;
}