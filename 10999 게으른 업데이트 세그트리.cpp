#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;


void lazy_update(int start, int end, int node, vector<ll>& seg, vector<ll>& lazy) {
	if (lazy[node] != 0) {
		seg[node] += (end - start + 1) * lazy[node];
		if (start != end) {		// Leaf 노드가 아니라면
			lazy[node * 2] += lazy[node];
			lazy[node * 2 + 1] += lazy[node];
		}
		lazy[node] = 0;
	}
}

void update(int start, int end, int node, ll diff, int l, int r, vector<ll>& seg, vector<ll>& lazy) {
	lazy_update(start, end, node, seg, lazy);
	if (l > end || r < start) {
		return;
	}
	if (l <= start && r >= end) {
		seg[node] += (end - start + 1) * diff;
		if (start != end) {		// Leaf 노드가 아니라면
			lazy[node * 2] += diff;
			lazy[node * 2 + 1] += diff;
		}
		return;
	}
	int mid = (start + end) / 2;
	update(start, mid, node * 2, diff, l, r, seg, lazy);
	update(mid + 1, end, node * 2 + 1, diff, l, r, seg, lazy);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

ll find(int start, int end, int node, int l, int r, vector<ll>& seg, vector<ll> &lazy) {
	lazy_update(start, end, node, seg, lazy);
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = (start + end) / 2;
	return find(start, mid, node * 2, l, r, seg, lazy) + find(mid + 1, end, node * 2 + 1, l, r, seg, lazy);
}

ll init(int start, int end, int node, const vector<ll>& arr, vector<ll>& seg) {
	if (start == end) {
		return seg[node] = arr[start];
		
	}
	int mid = (start + end) / 2;
	return seg[node] = init(start, mid, node * 2, arr, seg) + init(mid + 1, end, node * 2 + 1, arr, seg);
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

	int n, m, k;
	cin >> n >> m >> k;

	vector<ll> arr(n + 1);
	int height = (int)ceil(log2(n));
	vector<ll> seg(1 << (height + 1));
	vector<ll> lazy(1 << (height + 1));
	
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	init(START, n, NODE, arr, seg);

	ll a, b, c, d;
	for (int i = 0; i < m + k; i++) {
		cin >> a >> b >> c;
		if (a == 1) {	// update
			cin >> d;
			update(START, n, NODE, d, b, c, seg, lazy);
		}
		else {
			cout << find(START, n, NODE, b, c, seg, lazy) << "\n";
		}
	}

	return 0;
}