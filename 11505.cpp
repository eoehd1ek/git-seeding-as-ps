#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


const ll MOD = 1'000'000'007;

vector<ll> arr(1'000'001);
vector<ll> seg;

void update(int start, int end, int node, int after, int index) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {		// 리프 노드
		seg[node] = after;
		return;
	}
	int mid = (start + end) / 2;
	update(start, mid, node * 2, after, index);
	update(mid + 1, end, node * 2 + 1, after, index);
	seg[node] = seg[node * 2] * seg[node * 2 + 1] % MOD;
}

ll find(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return 1;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = (start + end) / 2;
	return find(start, mid, node * 2, l, r) * find(mid + 1, end, node * 2 + 1, l, r) % MOD;
}

ll init(int start, int end, int node, const vector<ll>& arr) {
	if (start == end) {
		return seg[node] = arr[start];
	}
	int mid = (start + end) / 2;
	return seg[node] = init(start, mid, node * 2, arr) * init(mid + 1, end, node * 2 + 1, arr) % MOD;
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

	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}
	
	int tree_size = ceil(log2(n));
	seg = vector<ll>(1 << (tree_size + 1), 0);
	init(START, n, NODE, arr);

	int a, b, c;
	for (int i = 0; i < m + k; i++) {
		cin >> a >> b >> c;
		if (a == 1) {	// update
			arr[b] = c;
			update(START, n, NODE, c, b);
		}
		else {
			cout << find(START, n, NODE, b, c) << "\n";
		}
	}

	return 0;
}