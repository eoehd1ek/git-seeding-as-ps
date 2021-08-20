#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<ll> seg;

void update(int start, int end, int node, int index, ll diff) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg[node] = diff;
		return;
	}
	int mid = (start + end) / 2;
	update(start, mid, node * 2, index, diff);
	update(mid + 1, end, node * 2 + 1, index, diff);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

ll sum(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = (start + end) / 2;
	return sum(start, mid, node * 2, l, r) + sum(mid + 1, end, node * 2 + 1, l, r);
}

ll init(int start, int end, int node, const vector<int>& arr) {
	if (start == end) {
		return seg[node] = arr[start];
	}
	int mid = (start + end) / 2;
	return seg[node] = init(start, mid, node * 2, arr) + init(mid + 1, end, node * 2 + 1, arr);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int START = 1;
	const int NODE = 1;

	int n, m;
	cin >> n >> m;

	int height = (int)ceil(log2(n));
	vector<int> arr(n + 1, 0);
	seg = vector<ll>(1 << (height + 1), 0);

	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	init(START, n, NODE, arr);
	
	ll x, y, a, b;
	for (int i = 0; i < m; i++) {
		cin >> x >> y >> a >> b;
		if (x > y) {
			swap(x, y);
		}
		cout << sum(START, n, NODE, x, y) << "\n";

		update(START, n, NODE, a, b);
	}

	return 0;
}