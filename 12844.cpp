#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<int> arr;
vector<int> lazy;
vector<int> seg;

void lazy_update(int start, int end, int node) {
	if (lazy[node] != 0) {
		seg[node] ^= ((end - start + 1) % 2) * lazy[node];
		if (start != end) {	// Left 노드가 아닐 때
			lazy[node * 2] ^= lazy[node];
			lazy[node * 2 + 1] ^= lazy[node];
		}
		lazy[node] = 0;
	}
}

void update(int start, int end, int node, int l, int r, int diff) {
	lazy_update(start, end, node);
	if (l > end || r < start) {
		return;
	}
	if (l <= start && r >= end) {
		seg[node] ^= ((end - start + 1) % 2) * diff;
		if (start != end) {	// Left 노드가 아닐 때
			lazy[node * 2] ^= diff;
			lazy[node * 2 + 1] ^= diff;
		}
		return;
	}
	int mid = (start + end) / 2;
	update(start, mid, node * 2, l, r, diff);
	update(mid + 1, end, node * 2 + 1, l, r, diff);
	seg[node] = seg[node * 2] ^ seg[node * 2 + 1];
}

int find(int start, int end, int node, int l, int r) {
	lazy_update(start, end, node);
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = (start + end) / 2;
	return find(start, mid, node * 2, l, r) ^ find(mid + 1, end, node * 2 + 1, l, r);
}

int init(int start, int end, int node) {
	lazy_update(start, end, node);
	if (start == end) {
		return seg[node] = arr[start];
	}
	int mid = (start + end) / 2;
	return seg[node] = init(start, mid, node * 2) ^ init(mid + 1, end, node * 2 + 1);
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

	int n;
	cin >> n;
	
	arr = vector<int>(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}
	
	int height = (int)ceil(log2(n)) + 1;
	seg = vector<int>(1 << height);
	lazy = vector<int>(1 << height, 0);

	init(START, n, NODE);

	int queries;
	cin >> queries;

	int a, b, c, d;
	while (queries--) {
		cin >> a >> b >> c;
		b += 1;
		c += 1;
		if (a == 1) {
			cin >> d;
			update(START, n, NODE, b, c, d);
		}
		else {	// a == 2
			cout << find(START, n, NODE, b, c) << "\n";
		}
	}

	return 0;
}