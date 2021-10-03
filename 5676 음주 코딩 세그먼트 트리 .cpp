#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> arr;
vector<int> seg;

int find(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return 1;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, l, r) * find(mid + 1, end, node * 2 + 1, l, r);
}

void update(int start, int end, int node, int diff, int index) {
	if (index > end || index < start) {
		return;
	}
	if (start == end) {
		seg[node] = diff;
		return;
	}
	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, diff, index);
	update(mid + 1, end, node * 2 + 1, diff, index);
	seg[node] = seg[node * 2] * seg[node * 2 + 1];
}

int init(int start, int end, int node) {
	if (start == end) {
		return seg[node] = arr[start];
	}
	int mid = start + (end - start) / 2;
	return seg[node] = init(start, mid, node * 2) * init(mid + 1, end, node * 2 + 1);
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

	int n, k;
	while (cin >> n >> k) {
		// 초기 배열 입력
		arr = vector<int>(n + 1);
		for (int i = 1; i <= n; i++) {
			int tmp;
			cin >> tmp;
			if (tmp > 0) tmp = 1;
			else if (tmp < 0) tmp = -1;

			arr[i] = tmp;
		}

		seg = vector<int>(1 << ((int)(ceil(log2(n))) + 1));
		init(START, n, NODE);

		// 쿼리
		for (int i = 0; i < k; i++) {
			char cmd;
			cin >> cmd;
			if (cmd == 'C') {	// Change 변경 명령
				int index, value;
				cin >> index >> value;
				if (value > 0) value = 1;
				else if (value < 0) value = -1;
				update(START, n, NODE, value, index);
			}
			else {				// Print 출력 명령
				int l, r;
				cin >> l >> r;
				int result = find(START, n, NODE, l, r);
				char result_char;
				if		(result > 0) result_char = '+';
				else if (result < 0) result_char = '-';
				else				 result_char = '0';
				cout << result_char;
			}
		}
		cout << "\n";
	}

	return 0;
}