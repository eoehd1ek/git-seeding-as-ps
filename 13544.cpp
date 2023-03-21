#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 100'000;
vector<int> arr(LIMIT + 1);
vector<vector<int>> seg(LIMIT * 4);

int find(int start, int end, int node, int l, int r, int num) {
	if (start > r || end < l) {
		return 0;
	}
	if (start >= l && end <= r) {
		int result = seg[node].end() - upper_bound(seg[node].begin(), seg[node].end(), num);
		return result;
	}
	
	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, l, r, num) + find(mid + 1, end, node * 2 + 1, l, r, num);
}

void seg_init(int start, int end, int node){
	if (start == end) {
		seg[node] = vector<int>{ arr[start] };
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
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
	}
	
	const int START = 1;
	const int NODE = 1;
	seg_init(START, n, NODE);
	
	int m;
	cin >> m;
	int prev_ans = 0;
	for (int q = 0; q < m; ++q) {
		int a, b, c;
		cin >> a >> b >> c;
		
		a = a ^ prev_ans;
		b = b ^ prev_ans;
		c = c ^ prev_ans;
		int result = find(START, n, NODE, a, b, c);
		cout << result << "\n";
		prev_ans = result;
	}
	
	return 0;
}