#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


void update(int start, int end, int node, int index, ll diff, vector<ll>& seg) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg[node] += diff;
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, index, diff, seg);
	update(mid + 1, end, node * 2 + 1, index, diff, seg);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

ll find(int start, int end, int node, int l, int r, vector<ll>& seg) {
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, l, r, seg) + find(mid + 1, end, node * 2 + 1, l, r, seg);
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

	int n, q;
	cin >> n >> q;

	int height = ceil(log2(n)) + 1;
	vector<ll> seg(1 << height);

	ll a, b, c;
	for (int i = 0; i < q; i++) {
		cin >> a >> b >> c;
		if (a == 1) {	// update
			update(START, n, NODE, b, c, seg);
		}
		else {	// 출력
			cout << find(START, n, NODE, b, c, seg) << "\n";
		}
	}

	return 0;
}