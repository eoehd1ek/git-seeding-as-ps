#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
#include <unordered_map>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> seg;

ll find(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, l, r) + find(mid + 1, end, node * 2 + 1, l, r);
}

void update(int start, int end, int node, int index) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg[node]++;
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, index);
	update(mid + 1, end, node * 2 + 1, index);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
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
	seg = vector<int>(1 << height);

	unordered_map<int, int> top_index_map;
	for (int i = 1; i <= n; i++) {
		int top;
		cin >> top;
		top_index_map[top] = i;
	}

	ll result = 0;
	for (int i = 1; i <= n; i++) {
		int bot;
		cin >> bot;

		int top_index = top_index_map[bot];
		result += find(START, n, NODE, top_index, n);
		update(START, n, NODE, top_index);
	}

	cout << result;

	return 0;
}