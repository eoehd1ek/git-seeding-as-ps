#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<vector<int>> seg;

int finds(int start, int end, int node, int l, int r, vector<int>& seg) {
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	return finds(start, mid, node * 2, l, r, seg) + finds(mid + 1, end, node * 2 + 1, l, r, seg);
}

int init(int start, int end, int node, vector<int>& arr, vector<int>& seg) {
	if (start == end) {
		return seg[node] = arr[start];
	}
	int mid = start + (end - start) / 2;
	return seg[node] = init(start, mid, node * 2, arr, seg) + init(mid + 1, end, node * 2 + 1, arr, seg);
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
	cin >> n >> m; 
	int height = ((int)ceil(log2(m))) + 1;
	arr = vector<vector<int>>(n + 1, vector<int>(m + 1, 0));
	seg = vector<vector<int>>(n + 1, vector<int>(1 << height, 0));

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> arr[i][j];
		}
	}

	// seg tree 초기화
	for (int i = 1; i <= n; i++) {
		init(START, m, NODE, arr[i], seg[i]);
	}

	int k;
	cin >> k;
	
	int i, j, x, y;
	for (int _ = 0; _ < k; _++) {
		// (a, b) 에서 (c, d) 까지
		int result = 0;
		cin >> i >> j >> x >> y;
		
		for (int floor = i; floor <= x; floor++) {
			result += finds(START, m, NODE, 1, y, seg[floor]) - finds(START, m, NODE, 1, j - 1, seg[floor]);
		}
		cout << result << "\n";
	}

	return 0;
}