#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> arr;
vector<vector<int>> seg;

int find(int start, int end, int node, int l, int r, int target) {
	if (start > r || end < l) {
		return 0;
	}
	if (start >= l && end <= r) {
		int result = seg[node].end() - upper_bound(seg[node].begin(), seg[node].end(), target);
		return result;
	}
	
	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, l, r, target) + find(mid + 1, end, node * 2 + 1, l, r, target);
}

void seg_init(int start, int end, int node) {
	if (start == end) {
		seg[node].push_back(arr[start]);
		return;
	}
	
	int mid = start + (end - start) / 2;
	seg_init(start, mid, node * 2);
	seg_init(mid + 1, end, node * 2 + 1);
	
	seg[node].resize(seg[node * 2].size() + seg[node * 2 + 1].size());
	merge(seg[node * 2].begin(), seg[node * 2].end(), seg[node * 2 + 1].begin(), seg[node * 2 + 1].end(), seg[node].begin());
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
	arr = vector<int>(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
	}
	
	const int START = 1;
	const int NODE = 1;
	int height = ceil(log2(n)) + 1;
	seg = vector<vector<int>>(1 << height);
	seg_init(START, n, NODE);
	
	int m;
	cin >> m;
	for (int i = 0; i < m; ++i) {
		int a, b, c;
		cin >> a >> b >> c;
		
		int result = find(START, n, NODE, a, b, c);
		cout << result << "\n";
	}
	
	return 0;
}