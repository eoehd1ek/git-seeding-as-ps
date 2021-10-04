#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> euler_start;
vector<int> euler_end;
vector<int> seg_to_up;		// 상사 칭찬
vector<int> seg;	// 부하 칭찬
vector<int> lazy;	// 부하 칭찬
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

// 상사 칭찬에 사용
void update_to_up(int start, int end, int node, int diff, int index) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg_to_up[node] += diff;
		return;
	}
	int mid = start + (end - start) / 2;
	update_to_up(start, mid, node * 2, diff, index);
	update_to_up(mid + 1, end, node * 2 + 1, diff, index);
	seg_to_up[node] = seg_to_up[node * 2] + seg_to_up[node * 2 + 1];
}

int find_to_up(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return 0;
	}
	if (l <= start && r >= end) {
		return seg_to_up[node];
	}
	int mid = start + (end - start) / 2;
	return find_to_up(start, mid, node * 2, l, r) + find_to_up(mid + 1, end, node * 2 + 1, l, r);
}

// 부하 칭찬에 사용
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

int find(int start, int end, int node, int index) {
	lazy_update(start, end, node);
	if (index > end || index < start) {
		return 0;
	}
	if (start == end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, index) + find(mid + 1, end, node * 2 + 1, index);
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

	// 직속 상사 입력
	int _;
	cin >> _;	// 사장 입력 경우
	lower = vector<vector<int>>(n + 1);
	for (int i = 2; i <= n; i++) {
		int upper;
		cin >> upper;
		lower[upper].push_back(i);
	}

	euler_start = vector<int>(n + 1);
	euler_end = vector<int>(n + 1);

	dfs(1);

	// 초기 값은 0이므로 init() 함수를 호출하지 않음
	seg_to_up = vector<int>(1 << ((int)(ceil(log2(n))) + 1));
	seg = vector<int>(1 << ((int)(ceil(log2(n))) + 1));
	lazy = vector<int>(1 << ((int)(ceil(log2(n))) + 1));

	// 쿼리 입력
	bool is_up = false;
	for (int i = 0; i < m; i++) {
		int cmd, index, value;
		cin >> cmd;
		if (cmd == 1) {			// update
			cin >> index >> value;
			if (is_up) {	// 상사가 받는 칭찬
				update_to_up(START, n, NODE, value, euler_start[index]);
			}
			else {			// 부하가 받는 칭찬
				update(START, n, NODE, value, euler_start[index], euler_end[index]);
			}
		}
		else if (cmd == 2) {	// find
			cin >> index;
			int result = 0;
			result += find_to_up(START, n, NODE, euler_start[index], euler_end[index]);
			result += find(START, n, NODE, euler_start[index]);
			cout << result << "\n";
		}
		else {
			is_up = !is_up;
		}
	}

	return 0;
}