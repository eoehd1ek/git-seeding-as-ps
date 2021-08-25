#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<ll> seg;
vector<ll> lazy;

void lazy_update(int start, int end, int node) {
	if (lazy[node] != 0) {
		seg[node] += ((ll)end - start + 1) * lazy[node];
		if (start != end) {
			lazy[node * 2] += lazy[node];
			lazy[node * 2 + 1] += lazy[node];
		}
		lazy[node] = 0;
	}
}

void update(int start, int end, int node, int index, int diff) {
	lazy_update(start, end, node);
	if (index > end || index < start) {
		return;
	}
	if (index <= start && index >= end) {
		seg[node] += ((ll)end - start + 1) * diff;
		if (start != end) {
			lazy[node * 2] += diff;
			lazy[node * 2 + 1] += diff;
		}
		return;
	}
	int mid = (start + end) / 2;
	update(start, mid, node * 2, index, diff);
	update(mid + 1, end, node * 2 + 1, index, diff);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

ll sum(int start, int end, int node, int l, int r) {
	lazy_update(start, end, node);
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = (start + end) / 2;
	return sum(start, mid, node * 2, l, r) + sum(mid + 1, end, node * 2 + 1, l, r);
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
	lazy = vector<ll>(1 << (height + 1), 0);

	int a, b, c;
	for (int i = 0; i < m; i++) {
		cin >> a >> b >> c;
		if (a == 0) {		// sum
			if (b > c) {
				int tmp = b;
				b = c;
				c = tmp;
			}
			cout << sum(START, n, NODE, b, c) << "\n"; 
		}
		else if(a == 1) {	// modify
			int diff = c - arr[b];
			arr[b] = c;
			update(START, n, NODE, b, diff);
		}
	}

	return 0;
}