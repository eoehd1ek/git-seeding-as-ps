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
int result[LIMIT + 1];
int seg[SEG_LIMIT + 1];

void update(int start, int end, int node, int index) {
	if (start > index || end < index) {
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
	int left_result = find(start, mid, node * 2, l, r);
	int right_result = find(mid + 1, end, node * 2 + 1, l, r);
	return left_result + right_result;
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
	int compressed_size = (unique(compressed, compressed + n) - compressed) - 1;

	for (int i = 0; i < n; i++) {
		int compressed_value = lower_bound(compressed, compressed + compressed_size, arr[i]) - compressed;
		result[i] = (i + 1) - find(START, compressed_size, NODE, START, compressed_value);
		update(START, compressed_size, NODE, compressed_value);
	}

	for (int i = 0; i < n; i++) {
		cout << result[i] << "\n";
	}

	return 0;
}