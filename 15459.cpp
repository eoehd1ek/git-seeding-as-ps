#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<ll> seg;
// <t, s>
vector<pair<ll, ll>> arr;

ll find(int start, int end, int node, int l, int r) {
	if (start > r || end < l) {
		return 0;
	}
	if (start >= l && end <= r) {
		return seg[node];
	}

	int mid = start + (end - start) / 2;
	return max(find(start, mid, node * 2, l, r), find(mid + 1, end, node * 2 + 1, l, r));
}

void seg_init(int start, int end, int node) {
	if (start == end) {
		seg[node] = arr[start].second;
		return;
	}

	int mid = start + (end - start) / 2;
	seg_init(start, mid, node * 2);
	seg_init(mid + 1, end, node * 2 + 1);
	seg[node] = max(seg[node * 2], seg[node * 2 + 1]);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll n, m;
	cin >> n >> m;
	arr = vector<pair<ll, ll>>(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}

	const int START = 1;
	const int NODE = 1;
	int height = ceil(log2(n)) + 1;
	seg = vector<ll>(1 << height);
	seg_init(START, n, NODE);

	ll l = 1;
	ll r = 1;
	ll taste = 0;
	ll result = LLONG_MAX;
	while (r <= n) {
		while (taste >= m) {
			// 맛이 충족되면 정답 업데이트
			ll range_max_spicy = find(START, n, NODE, l, r - 1);
			result = min(result, range_max_spicy);
			taste -= arr[l].first;
			l += 1;
		}

		taste += arr[r].first;
		r += 1;
	}
	while (taste >= m) {
		// 맛이 충족되면 정답 업데이트
		ll range_max_spicy = find(START, n, NODE, l, r - 1);
		result = min(result, range_max_spicy);
		taste -= arr[l].first;
		l += 1;
	}

	cout << result << "\n";

	return 0;
}