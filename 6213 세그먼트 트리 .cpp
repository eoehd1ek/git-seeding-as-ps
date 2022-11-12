#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int NODE = 1;
const int START = 1;
const int LIMIT = 50001;
int arr[LIMIT];
// { min, max }
pair<int, int> seg[LIMIT * 4];

int get_difference(const pair<int, int>& p) {
	return p.second - p.first;
}

// l, r은 찾는 범위
pair<int, int> find(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return { INT_MAX, INT_MIN };
	}
	if (l <= start && r >= end) {
		return seg[node];
	}

	int mid = start + (end - start) / 2;
	pair<int, int> left_result = find(start, mid, node * 2, l, r);
	pair<int, int> right_result = find(mid + 1, end, node * 2 + 1, l, r);

	pair<int, int> result;
	result.first = min(left_result.first, right_result.first);
	result.second = max(left_result.second, right_result.second);
	return result;
}

// 인덱스를 저장할까,, 값을 저장할까,,,
// 값 저장함.
void init(int start, int end, int node) {
	if (start == end) {
		seg[node] = { arr[start], arr[start] };
		return;
	}

	int mid = start + (end - start) / 2;
	init(start, mid, node * 2);
	init(mid + 1, end, node * 2 + 1);

	seg[node].first = min(seg[node * 2].first, seg[node * 2 + 1].first);
	seg[node].second = max(seg[node * 2].second, seg[node * 2 + 1].second);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, q;
	cin >> n >> q;

	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	init(START, n, NODE);

	for (int i = 0; i < q; i++) {
		int a, b;
		cin >> a >> b;

		// { min_val, max_val }
		pair<int, int> diff_value = find(START, n, NODE, a, b);
		int result = get_difference(diff_value);
		cout << result << "\n";
	}

	return 0;
}