#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> arr;
vector<pair<int, int>> seg;

pair<int, int> find(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return { 0, 0 };
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	return max(find(start, mid, node * 2, l, r), find(mid + 1, end, node * 2 + 1, l, r));
}

void update(int start, int end, int node, int index, int diff) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg[node] = { diff, index };
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, index, diff);
	update(mid + 1, end, node * 2 + 1, index, diff);
	seg[node] = max(seg[node * 2], seg[node * 2 + 1]);
}

void init(int start, int end, int node) {
	if (start == end) {
		seg[node] = { arr[start], start };
		return;
	}
	int mid = start + (end - start) / 2;
	init(start, mid, node * 2);
	init(mid + 1, end, node * 2 + 1);

	seg[node] = max(seg[node * 2], seg[node * 2 + 1]);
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

	int height = ceil(log2(n)) + 1;
	seg = vector<pair<int, int>>(1 << height);

	init(START, n, NODE);

	int q;
	cin >> q;

	while (q-- > 0) {
		int a, b, c;
		cin >> a >> b >> c;

		if (a == 1) {
			// 값 변경
			update(START, n, NODE, b, c);
		}
		else {
			// a == 2
			// 최대값 출력
			pair<int, int> first_value = find(START, n, NODE, b, c);
			// 두 번째 큰값
			pair<int, int> second_value = max(find(START, n, NODE, b, first_value.second - 1), find(START, n, NODE, first_value.second + 1, c));
			cout << first_value.first + second_value.first << "\n";
		}
	}

	return 0;
}