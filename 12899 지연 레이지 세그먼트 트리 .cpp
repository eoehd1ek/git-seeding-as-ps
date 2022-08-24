#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int START = 1;
const int NODE = 1;
const int LIMIT = 2'000'000;
const int SEG_SIZE = LIMIT * 4;
int seg[SEG_SIZE];
int lazy[SEG_SIZE];

void lazy_update(int start, int end, int node) {
	if (lazy[node] != 0) {
		// (end - start + 1) 는 제일 큰 자식 노드 너비
		// 젤 위에 있는 노드의 값을 업데이트 하는 것이므로 너비만큼 곱해줘야 함.
		seg[node] += (end - start + 1) * lazy[node];

		// 자식 노드가 있는 경우 자식에게도 적용되게 함
		if (start != end) {
			lazy[node * 2] += lazy[node];
			lazy[node * 2 + 1] += lazy[node];
		}
		lazy[node] = 0;
	}
}

void update(int start, int end, int node, int target, int diff) {
	// 탐색 범위를 벗어난 경우
	if (target > end || target < start) {
		return;
	}

	// seg 값을 참조하기 전 lazy 적용
	lazy_update(start, end, node);
	// 업데이트할 값을 찾은 경우
	if (start == end) {
		seg[node] += diff;
		return;
	}

	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, target, diff);
	update(mid + 1, end, node * 2 + 1, target, diff);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

int find(int start, int end, int node, int target_nth) {
	if (start == end) {
		return start;
	}

	// seg 값을 참조하기 전 lazy 적용
	lazy_update(start, end, node);
	int mid = start + (end - start) / 2;
	if (target_nth <= seg[node * 2]) {
		return find(start, mid, node * 2, target_nth);
	}
	else {
		return find(mid + 1, end, node * 2 + 1, target_nth - seg[node * 2]);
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


	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		int t, x;
		cin >> t >> x;

		if (t == 1) {
			update(START, LIMIT, NODE, x, 1);
		}
		// if (t == 2)
		else {
			int result = find(START, LIMIT, NODE, x);
			update(START, LIMIT, NODE, result, -1);
			cout << result << "\n";
		}
	}

	return 0;
}