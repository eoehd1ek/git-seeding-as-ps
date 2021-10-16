#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int START = 1;
const int NODE = 1;

int n;
vector<int> arr;
vector<int> seg;	// 최소값을 가진 index 저장

void init(int start, int end, int node) {
	if (start == end) {
		seg[node] = start;
	}
	else {
		int mid = start + (end - start) / 2;
		init(start, mid, node * 2);
		init(mid + 1, end, node * 2 + 1);
		if (arr[seg[node * 2]] <= arr[seg[node * 2 + 1]]) {
			seg[node] = seg[node * 2];
		}
		else {
			seg[node] = seg[node * 2 + 1];
		}
	}
}

// 최소값을 가진 index 찾기
int find(int start, int end, int node, int l, int r) {
	if (l > end || r < start) {
		return -1;
	}
	if (l <= start && r >= end) {
		return seg[node];
	}
	int mid = start + (end - start) / 2;
	int left = find(start, mid, node * 2, l, r);
	int right = find(mid + 1, end, node * 2 + 1, l, r);
	if (left == -1) return right;
	else if (right == -1)return left;
	else {
		if (arr[left] <= arr[right]) return left;
		else return right;
	}
}

// 범위 내 최소값 * 범위 크기 = 히스토그램 속 직사각형 크기
ll largest(int start, int end) {
	int min_index = find(START, n, NODE, start, end);
	ll result = ((ll)end - start + 1) * (ll)arr[min_index];
	if (start <= min_index - 1) {
		ll part = largest(start, min_index - 1);
		result = max(result, part);
	}
	if (min_index + 1 <= end) {
		ll part = largest(min_index + 1, end);
		result = max(result, part);
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	while (true) {
		cin >> n;
		if (n == 0) break;

		arr = vector<int>(n + 1);
		for (int i = 1; i <= n; i++) {
			cin >> arr[i];
		}

		int height = (int)(ceil(log2(n))) + 1;
		seg = vector<int>(1 << height);
		init(START, n, NODE);

		cout << largest(START, n) << "\n";
	}

	return 0;
}