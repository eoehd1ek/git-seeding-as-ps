#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
using namespace std;


void update_seg(int start, int end, int node, int index, long long diff, vector<long long>& seg) {
	if (index > end || index < start) {
		return ;
	}
	seg[node] += diff;
	if (start == end) {
		return;
	}
	int mid = (start + end) / 2;
	update_seg(start, mid, node * 2, index, diff, seg);
	update_seg(mid + 1, end, node * 2 + 1, index, diff, seg);
}

long long find_seg(int start, int end, int node, int l, int r, const vector<long long>& seg) {
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = (start + end) / 2;
	return find_seg(start, mid, node * 2, l, r, seg) + find_seg(mid + 1, end, node * 2 + 1, l, r, seg);
}

long long init_seg(int start, int end, int node, const vector<long long>& arr, vector<long long>& seg) {
	if (start == end) {
		return seg[node] = arr[start];
	}
	int mid = (start + end) / 2;
	return seg[node] = init_seg(start, mid, node * 2, arr, seg) + init_seg(mid + 1, end, node * 2 + 1, arr, seg);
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

	vector<long long> arr(n + 1);
	int h = (int)ceil(log2(n));
	vector<long long> seg(1 << (h+1));
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	init_seg(START, n, NODE, arr, seg);

	long long a, b, c;
	for (int i = 0; i < m + k; i++) {
		cin >> a >> b >> c;
		if (a == 1) {
			long long diff = c - arr[b];
			arr[b] = c;
			update_seg(START, n, NODE, b, diff, seg);
		}
		else {
			cout << find_seg(START, n, NODE, b, c, seg) << "\n";
		}
	}

	return 0;
}