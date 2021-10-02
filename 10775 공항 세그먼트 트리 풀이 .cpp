#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> seg;

int find(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	return max(find(start, mid, node * 2, l, r), find(mid + 1, end, node * 2 + 1, l, r));
}

void update(int start, int end, int node, int index) {
	if (index < start || index > end) {
		return;
	}
	if (start == end) {
		seg[node] = 0;
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, index);
	update(mid + 1, end, node * 2 + 1, index);

	int l = seg[node * 2];
	int r = seg[node * 2 + 1];
	seg[node] = max(l, r);
}

int init_seg(int start, int end, int node) {
	if (start == end) {
		return seg[node] = start;
	}
	int mid = start + (end - start) / 2;
	return seg[node] = max(init_seg(start, mid, node * 2), init_seg(mid + 1, end, node * 2 + 1));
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

	int g, p;
	cin >> g >> p;

	seg = vector<int>(1 << ((int)ceil(log2(g + 1)) + 1));
	init_seg(START, g ,NODE);

	int result = 0;
	for (int i = 0; i < p; i++) {
		int limit;
		cin >> limit;

		int maximum = find(START, g, NODE, 1, limit);
		
		if (maximum == 0) {
			break;
		}
		else {
			result++;
			update(START, g, NODE, maximum);
		}
	}

	cout << result;

	return 0;
}