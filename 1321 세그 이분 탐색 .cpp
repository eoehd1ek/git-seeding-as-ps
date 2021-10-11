#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> seg;
vector<int> arr;

int find(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, l, r) + find(mid + 1, end, node * 2 + 1, l, r);
}

void update(int start, int end, int node, int diff, int index) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg[node] += diff;
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, diff, index);
	update(mid + 1, end, node * 2 + 1, diff, index);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

int init(int start, int end, int node) {
	if (start == end) {
		return seg[node] = arr[start];
	}
	int mid = start + (end - start) / 2;
	return seg[node] = init(start, mid, node * 2) + init(mid + 1, end, node * 2 + 1);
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

	seg = vector<int>(1 << ((int)(ceil(log2(n))) + 1));
	init(START, n, NODE);

	int q;
	cin >> q;

	for (int i = 0; i < q; i++) {
		int cmd, index, diff;
		cin >> cmd;
		if (cmd == 1) {	// update 
			cin >> index >> diff;
			update(START, n, NODE, diff, index);
		}
		else {			// find
			cin >> index;

			int l = 1;
			int r = n;
			int result = -1;
			while (l <= r) {
				int mid = l + (r - l) / 2;
				int sum = find(START, n, NODE, START, mid);
				
				if (sum >= index) {
					result = mid;
					r = mid - 1;
				}
				else {
					l = mid + 1;
				}
			}
			cout << result << "\n";
		}
	}

	return 0;
}