#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> euler_start;
vector<int> euler_end;
vector<int> seg;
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

void update(int start, int end, int node, int diff, int index) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg[node] += diff;
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, diff, index);
	update(mid + 1, end, node * 2 + 1, diff, index);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

int find(int start, int end, int node, int l, int r) {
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
	seg = vector<int>(1 << ((int)(ceil(log2(n))) + 1));

	// 쿼리 입력
	for (int i = 0; i < m; i++) {
		int cmd, index, value;
		cin >> cmd;
		if (cmd == 1) {	// update
			cin >> index >> value;
			update(START, n, NODE, value, euler_start[index]);
		}
		else {			// find
			cin >> index;
			cout << find(START, n, NODE, euler_start[index], euler_end[index]) << "\n";;
		}
	}

	return 0;
}