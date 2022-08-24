#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int START = 1;
const int NODE = 1;
const int LIMIT = 100'000;
const int SEG_LIMIT = LIMIT * 4;
int n;
ll arr[LIMIT + 1];
int seg[SEG_LIMIT];

void init(int start, int end, int node) {
	if (start == end) {
		seg[node] = start;
		return;
	}

	int mid = start + (end - start) / 2;
	init(start, mid, node * 2);
	init(mid + 1, end, node * 2 + 1);

	int min_index = seg[node * 2];
	if (arr[seg[node * 2]] > arr[seg[node * 2 + 1]]) {
		min_index = seg[node * 2 + 1];
	}
	seg[node] = min_index;
}

// 범위 내 최소값을 가진 index 반환
int find(int start, int end, int node, int l, int r) {
	if (start > r || end < l) {
		return -1;
	}
	if (start >= l && end <= r) {
		return seg[node];
	}

	int mid = start + (end - start) / 2;
	int left_index = find(start, mid, node * 2, l, r);
	int right_index = find(mid + 1, end, node * 2 + 1, l, r);
	if (left_index == -1) {
		return right_index;
	}
	else if (right_index == -1) {
		return left_index;
	}
	else {
		if (arr[left_index] <= arr[right_index]) {
			return left_index;
		}
		else {
			return right_index;
		}
	}
}

ll lagest(int start, int end) {
	int min_index = find(START, n, NODE, start, end);
	ll min_value = arr[min_index];
	int current_width = (end - start + 1);
	ll current_size = min_value * current_width;

	ll result = current_size;
	if (min_index - 1 >= start) {
		ll leaf_size = lagest(start, min_index - 1);
		result = max(result, leaf_size);
	}
	if (min_index + 1 <= end) {
		ll leaf_size = lagest(min_index + 1, end);
		result = max(result, leaf_size);
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n;

	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	init(START, n, NODE);
	ll result = lagest(START, n);
	cout << result << "\n";

	return 0;
}