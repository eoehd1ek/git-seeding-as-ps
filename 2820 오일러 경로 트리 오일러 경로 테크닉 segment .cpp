#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> lower;	// dfs에 사용할 부하 직원들
vector<int> salary;

vector<int> euler_start;	// 나의 NODE 변호
vector<int> euler_end;		// 마지막 부하 직원의 NODE 번호
int euler_count = 0;

vector<int>seg;
vector<int>lazy;

void dfs(int current) {
	euler_start[current] = ++euler_count;
	for (int next : lower[current]) {
		dfs(next);
	}
	euler_end[current] = euler_count;
}

void lazy_update(int start, int end, int node) {
	if (lazy[node] != 0) {
		seg[node] += (end - start + 1) * lazy[node];
		if (start != end) {
			lazy[node * 2] += lazy[node];
			lazy[node * 2 + 1] += lazy[node];
		}
		lazy[node] = 0;
	}
}

void update(int start, int end, int node, int diff, int l, int r) {
	lazy_update(start, end, node);
	if (l > end || r < start) {
		return;
	}
	if (l <= start && r >= end) {
		seg[node] += (end - start + 1) * diff;
		if (start != end) {
			lazy[node * 2] += diff;
			lazy[node * 2 + 1] += diff;
		}
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, diff, l, r);
	update(mid + 1, end, node * 2 + 1, diff, l, r);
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

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m;
	cin >> n >> m;

	lower = vector<vector<int>>(n + 1);
	salary = vector<int>(n + 1);

	cin >> salary[1];	// 사장
	for (int i = 2; i <= n; i++) {
		int upper;					// i의 상사 번호
		cin >> salary[i] >> upper;
		lower[upper].push_back(i);
	}

	// 오일러 경로 트리를 위한 배열
	euler_start = vector<int>(n + 1);
	euler_end = vector<int>(n + 1);

	dfs(1);

	// seg init
	const int START = 1;
	const int NODE = 1;
	int height = ceil(log2(n)) + 1;
	seg = vector<int>(1 << height);
	lazy = vector<int>(1 << height);

	for (int i = 1; i <= n; i++) {
		update(START, n, NODE, salary[i], euler_start[i], euler_start[i]);
	}

	// 쿼리
	for (int i = 0; i < m; i++) {
		char cmd;
		int a, diff;
		cin >> cmd;
		if (cmd == 'p') {		// update
			cin >> a >> diff;
			update(START, n, NODE, diff, euler_start[a] + 1, euler_end[a]);
		}
		else {		// print
			cin >> a;
			cout << find(START, n, NODE, euler_start[a], euler_start[a]) << "\n";
		}
	}

	return 0;
}