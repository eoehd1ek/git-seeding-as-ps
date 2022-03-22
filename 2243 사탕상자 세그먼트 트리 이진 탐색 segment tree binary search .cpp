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
	// 찾는 순위의 사탕 발견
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


	const int LIMIT = 1'000'000;
	const int START = 1;
	const int NODE = 1;

	int n;
	cin >> n;

	int height = ceil(log2(LIMIT)) + 1;
	seg = vector<int>(1 << height);
	for (int i = 0; i < n; i++) {
		int a;
		cin >> a;

		// 사탕 상자에서 사탕을 꺼내는 경우 (출력)
		if (a == 1) {
			int b;
			cin >> b;
			int index = find(START, LIMIT, NODE, b);
			cout << index << "\n";
			update(START, LIMIT, NODE, index, -1);
		}
		// 사탕을 넣는 경우
		else {
			int b, c;
			cin >> b >> c;
			update(START, LIMIT, NODE, b, c);
		}
	}

	return 0;
}