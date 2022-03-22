#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> seg;

void update(int start, int end, int node, int index, int diff) {
	if (index > end || index < start) {
		return;
	}

	if (start == end) {
		seg[node] += diff;
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, index, diff);
	update(mid + 1, end, node * 2 + 1, index, diff);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

int find(int start, int end, int node, int rank) {
	if (start == end) {
		return start;
	}

	int mid = start + (end - start) / 2;
	if (rank <= seg[node * 2]) {
		return find(start, mid, node * 2, rank);
	}
	else {
		return find(mid + 1, end, node * 2 + 1, rank - seg[node * 2]);
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int LIMIT = 65536;
	const int START = 0;
	const int NODE = 1;

	int n, k;
	cin >> n >> k;

	vector<int> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	ll result = 0;
	int height = ceil(log2(LIMIT)) + 1;
	seg = vector<int>(1 << height);
	for (int i = 0; i < k; i++) {
		update(START, LIMIT, NODE, arr[i], 1);
	}

	for (int i = k; i <= n; i++) {
		update(START, LIMIT, NODE, arr[i], 1);
		update(START, LIMIT, NODE, arr[i - k], -1);
		int index = find(START, LIMIT, NODE, (k + 1) / 2);
		result += index;
	}

	cout << result << "\n";

	return 0;
}