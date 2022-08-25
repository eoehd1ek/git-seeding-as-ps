#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int START = 0;
const int NODE = 1;
const int LIMIT = 500'000;
const int SEG_LIMIT = LIMIT * 4;
int arr[LIMIT + 1];
int compressed[LIMIT + 1];
int seg[SEG_LIMIT];

void update(int start, int end, int node, int index) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg[node] += 1;
		return;
	}

	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, index);
	update(mid + 1, end, node * 2 + 1, index);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

int find(int start, int end, int node, int l, int r) {
	if (start > r || end < l) {
		return 0;
	}
	if (start >= l && end <= r) {
		return seg[node];
	}

	int mid = start + (end - start) / 2;
	int left_value = find(start, mid, node * 2, l, r);
	int right_value = find(mid + 1, end, node * 2 + 1, l, r);
	return left_value + right_value;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		compressed[i] = arr[i];
	}

	sort(compressed, compressed + n);
	// 압축된 수의 범위
	int compressed_size = unique(compressed, compressed + n) - compressed - 1;

	ll result = 0;
	for (int i = 0; i < n; i++) {
		int compressed_value = lower_bound(compressed, compressed + compressed_size, arr[i]) - compressed;
		result += find(START, compressed_size, NODE, compressed_value + 1, compressed_size);
		update(START, compressed_size, NODE, compressed_value);
	}
	cout << result << "\n";

	return 0;
}