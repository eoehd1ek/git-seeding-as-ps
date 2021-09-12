#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
// const int INF = 987'654'321;
const int INF = 1'000'000'000;


const int MAX = 100'001;

vector<int> arr(MAX);
vector<int> seg;


void update(int start, int end, int node, int index, int after) {
	if (index < start || index > end) {
		return;
	}
	if (start == end) {
		seg[node] = after;
		return;
	}
	int mid = (start + end) / 2;
	update(start, mid, node * 2, index, after);
	update(mid + 1, end, node * 2 + 1, index, after);
	seg[node] = min(seg[node * 2], seg[node * 2 + 1]);
}

int find(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return INF;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = (start + end) / 2;
	return min(find(start, mid, node * 2, l, r), find(mid + 1, end, node * 2 + 1, l, r));
}

int init(int start, int end, int node) {
	if (start == end) {
		return seg[node] = arr[start];
	}
	int mid = (start + end) / 2;
	return seg[node] = min(init(start, mid, node * 2), init(mid + 1, end, node * 2 + 1));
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
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	int height = (int)ceil(log2(n));
	seg = vector<int>(1 << (height + 1), 0);

	init(START, n, NODE);

	cin >> m;
	int a, b, c;
	while (m--) {
		cin >> a >> b >> c;
		if(a == 1) {	// update
			arr[b] = c;
			update(START, n, NODE, b, c);
		}
		else {		// print minimum 
			cout << find(START, n, NODE, b, c) << "\n";
		}
	}
	return 0;
}