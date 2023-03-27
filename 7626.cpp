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
vector<ll> press_y;
const int LIMIT = 400000;
vector<ll> seg(LIMIT * 4);
vector<ll> cnt(LIMIT * 4);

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
		seg[node] = press_y[end] - press_y[start - 1];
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
		int x1, x2, y1, y2;
		cin >> x1 >> x2 >> y1 >> y2;
		arr.push_back({ x1, y1, y2, true });
		arr.push_back({ x2, y1, y2, false });
		press_y.push_back(y1);
		press_y.push_back(y2);
	}

	sort(arr.begin(), arr.end());
	sort(press_y.begin(), press_y.end());
	press_y.erase(unique(press_y.begin(), press_y.end()), press_y.end());

	ll result = 0;
	const int START = 0;
	const int NODE = 1;
	for (int i = 0; i < arr.size(); ++i) {
		if (i > 0) {
			ll width = (ll)arr[i].x - arr[i - 1].x;
			result += width * seg[NODE];
		}

		int update_value = 1;
		if (!arr[i].is_start) {
			update_value = -1;
		}
		int l = lower_bound(press_y.begin(), press_y.end(), arr[i].y1) - press_y.begin();
		int r = lower_bound(press_y.begin(), press_y.end(), arr[i].y2) - press_y.begin();
		update(START, LIMIT, NODE, l + 1, r, update_value);
	}

	cout << result << "\n";

	return 0;
}