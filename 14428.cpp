#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
// const ll INF = 987'654'321;
const ll INF = 1'000'000'001;



void update(int start, int end, int node, int index, int changer, vector<pair<int, int>>& seg) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg[node].first = changer;
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, index, changer, seg);
	update(mid + 1,end , node * 2 + 1, index, changer, seg);
	pair<int, int> left = seg[node * 2];
	pair<int, int> right = seg[node * 2 + 1];
	if (left.first <= right.first) {
		seg[node] = left;
	}
	else {
		seg[node] = right;
	}
}

pair<int, int> find(int start, int end, int node, int l, int r, vector<pair<int, int>>& seg) {
	if (l > end || r < start) {
		return { INF, 0 };
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	pair<int, int> left = find(start, mid, node * 2, l, r, seg);
	pair<int, int> right = find(mid + 1, end, node * 2 + 1, l, r, seg);
	if (left.first <= right.first) {
		return left;
	}
	else {
		return right;
	}
}

// pair<value, index>
pair<int, int> init(int start, int end, int node, const vector<int>& arr, vector<pair<int, int>>& seg) {
	if (start == end) {
		seg[node].first = arr[start];
		seg[node].second = start;
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	pair<int, int> left = init(start, mid, node * 2, arr, seg);
	pair<int, int> right = init(mid + 1, end, node * 2 + 1, arr, seg);
	if (left.first <= right.first) {
		seg[node] = left;
	}
	else {
		seg[node] = right;
	}
	return seg[node];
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
	int height = ceil(log2(n)) + 1;
	// <value, index>
	vector<pair<int, int>>seg(1 << height);
	vector<int>arr(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	init(START, n, NODE, arr, seg);
	
	int m;
	cin >> m;
	// 쿼리 수
	int a, b, c;
	for (int i = 0; i < m; i++) {
		cin >> a >> b >> c;
		if (a == 1) {	// update
			update(START, n, NODE, b, c, seg);
		}
		else {		// print root
			cout << find(START, n, NODE, b, c, seg).second << "\n";
		}
	}
	
	return 0;
}