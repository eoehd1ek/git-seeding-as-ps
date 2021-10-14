#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> arr;
vector<pair<int, int>> seg;		// { 홀수, 짝수 }

pair<int, int> find(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return { 0, 0 };
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	pair<int, int> left = find(start, mid, node * 2, l, r);
	pair<int, int> right = find(mid + 1, end, node * 2 + 1, l, r);
	return { left.first + right.first, left.second + right.second };
}

void update(int start, int end, int node, int value, int index) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg[node] = { value % 2, !(value % 2) };
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, value, index);
	update(mid + 1, end, node * 2 + 1, value, index);
	seg[node] = { seg[node * 2].first + seg[node * 2 + 1].first, seg[node * 2].second + seg[node * 2 + 1].second };
}

pair<int, int> init(int start, int end, int node) {
	if (start == end) {
		return seg[node] = { arr[start] % 2, !(arr[start] % 2) };
	}
	int mid = start + (end - start) / 2;
	pair<int, int> l = init(start, mid, node * 2);
	pair<int, int> r = init(mid + 1, end, node * 2 + 1);
	return seg[node] = { l.first + r.first, l.second + r.second };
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

	// 초기 수열 입력
	int n;
	cin >> n;
	arr = vector<int>(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	// 세그먼트 트리 초기화
	seg = vector<pair<int, int>>(1 << ((int)(ceil(log2(n))) + 1));
	init(START, n, NODE);

	// 쿼리 입력
	int m;
	cin >> m;
	for (int i = 0; i < m; i++) {
		int cmd;
		cin >> cmd;

		if (cmd == 1) {			// update
			int index, value;
			cin >> index >> value;
			update(START, n, NODE, value, index);
		}
		else if (cmd == 2) {	// 짝수 출력
			int l, r;
			cin >> l >> r;
			cout << find(START, n, NODE, l, r).second << "\n";
		}
		else {					// 홀수 출력
			int l, r;
			cin >> l >> r;
			cout << find(START, n, NODE, l, r).first << "\n";
		}
	}

	return 0;
}