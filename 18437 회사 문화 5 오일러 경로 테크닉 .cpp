#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> euler_start;
vector<int> euler_end;
vector<int> seg;
vector<int> lazy;
vector<vector<int>> lower;	// 부하 직원의 정보를 담는 배열

// 오일러 경로를 만들기 위한 함수
int visited_counter = 0;
void dfs(int now) {
	euler_start[now] = ++visited_counter;
	for (int next : lower[now]) {
		dfs(next);
	}
	euler_end[now] = visited_counter;
}

void lazy_update(int start, int end, int node) {
	if (lazy[node] != -1) {
		seg[node] = (end - start + 1) * lazy[node];
		if (start != end) {
			lazy[node * 2] = lazy[node];
			lazy[node * 2 + 1] = lazy[node];
		}
		lazy[node] = -1;		
	}
}

void update(int start, int end, int node, int value, int l, int r) {
	lazy_update(start, end, node);
	if (l > end || r < start) {
		return;
	}
	if (l <= start && r >= end) {
		seg[node] = (end - start + 1) * value;
		if (start != end) {
			lazy[node * 2] = value;
			lazy[node * 2 + 1] = value;
		}
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, value, l, r);
	update(mid + 1, end, node * 2 + 1, value, l, r);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

int find(int start, int end, int node, int l, int r) {
	lazy_update(start, end, node);
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, l, r) + find(mid + 1, end, node * 2 + 1, l, r);
}

int init(int start, int end, int node) {
	if (start == end) {
		return seg[node] = 1;
	}
	int mid = start + (end - start) / 2;
	return seg[node] = init(start, mid, node * 2) + init(mid + 1, end, node * 2 + 1);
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

	// 직속 상사 입력
	int _;
	cin >> _;	// 사장 case
	lower = vector<vector<int>>(n + 1);
	for (int i = 2; i <= n; i++) {
		int upper;
		cin >> upper;
		lower[upper].push_back(i);
	}

	// euler trail
	euler_start = vector<int>(n + 1);
	euler_end = vector<int>(n + 1);
	dfs(1);

	// segment tree init
	seg = vector<int>(1 << ((int)(ceil(log2(n))) + 1));
	lazy = vector<int>(1 << ((int)(ceil(log2(n))) + 1), -1);
	init(START, n, NODE);

	int m;
	cin >> m;
	// 쿼리 입력
	bool is_up = false;
	for (int i = 0; i < m; i++) {
		int cmd, index;
		cin >> cmd >> index;
		if (cmd == 1) {			// PC on
			update(START, n, NODE, 1, euler_start[index] + 1, euler_end[index]);
		}
		else if (cmd == 2) {	// PC off
			update(START, n, NODE, 0, euler_start[index] + 1, euler_end[index]);
		}
		else {					// find
			cout << find(START, n, NODE, euler_start[index] + 1, euler_end[index]) << "\n";
		}
	}

	return 0;
}