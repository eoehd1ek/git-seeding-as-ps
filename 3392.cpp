#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int x, y1, y2;
	bool is_start;
	bool operator<(const Node& other) const {
		return x < other.x;
	}
};

vector<Node> arr;
const int LIMIT = 30000;
vector<int> seg(LIMIT * 4);
vector<int> cnt(LIMIT * 4);

void update(int start, int end, int node, int l, int r, int value) {
	if (start > r || end < l) {
		return;
	}
	if (start >= l && end <= r) {
		cnt[node] += value;
	}
	else {
		int mid = start + (end - start) / 2;
		update(start, mid, node * 2, l, r, value);
		update(mid + 1, end, node * 2 + 1, l, r, value);
	}

	if (cnt[node] > 0) {
		seg[node] = end - (start - 1);
	}
	else {
		if (start == end) {
			seg[node] = 0;
		}
		else {
			seg[node] = seg[node * 2] + seg[node * 2 + 1];
		}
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
	for (int i = 1; i <= n; ++i) {
		int x1, y1, x2, y2;
		cin >> x1 >> y1 >> x2 >> y2;
		arr.push_back({ x1, y1, y2, true });
		arr.push_back({ x2, y1, y2, false });
	}

	sort(arr.begin(), arr.end());

	ll result = 0;
	const int START = 0;
	const int NODE = 1;
	for (int i = 0; i < arr.size(); ++i) {
		// cout << arr[i].x << " " << arr[i].y1 << " " << arr[i].y2 << " " << seg[NODE] << "\n";
		if (i > 0) {
			ll width = arr[i].x - arr[i - 1].x;
			result += width * seg[NODE];
		}

		int update_value = 1;
		if (!arr[i].is_start) {
			update_value = -1;
		}
		update(START, LIMIT, NODE, arr[i].y1 + 1, arr[i].y2, update_value);
	}

	cout << result << "\n";

	return 0;
}