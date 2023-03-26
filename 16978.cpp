#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct PrintOrder {
	int k, a, b, print_order;
};

struct UpdateOrder {
	int a, b;
};

vector<ll> arr;
vector<ll> seg;

bool compare_k(const PrintOrder& a, const PrintOrder& b) {
	return a.k < b.k;
}

ll find(int start, int end, int node, int l, int r) {
	if (start > r || end < l) {
		return 0;
	}
	if (start >= l && end <= r) {
		return seg[node];
	}

	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, l, r) + find(mid + 1, end, node * 2 + 1, l, r);
}

void update(int start, int end, int node, int index, ll value) {
	if (start > index || end < index) {
		return;
	}
	if (start == end) {
		seg[node] = value;
		return;
	}

	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, index, value);
	update(mid + 1, end, node * 2 + 1, index, value);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

void seg_init(int start, int end, int node) {
	if (start == end) {
		seg[node] = arr[start];
		return;
	}

	int mid = start + (end - start) / 2;
	seg_init(start, mid, node * 2);
	seg_init(mid + 1, end, node * 2 + 1);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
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
	arr = vector<ll>(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
	}

	const int START = 1;
	const int NODE = 1;
	const int height = ceil(log2(n)) + 1;
	seg = vector<ll>(1 << height);
	seg_init(START, n, NODE);

	int m;
	cin >> m;
	vector<PrintOrder> print_orders;
	vector<UpdateOrder> update_orders;
	while (m-- > 0) {
		int cmd;
		cin >> cmd;

		// 업데이트
		if (cmd == 1) {
			int a, b;
			cin >> a >> b;
			update_orders.push_back({ a, b });
		}
		// 출력
		else {
			int a, b, c;
			cin >> a >> b >> c;
			print_orders.push_back({ a, b, c, (int)print_orders.size() });
		}
	}

	vector<ll> result(print_orders.size());
	sort(print_orders.begin(), print_orders.end(), compare_k);
	int current_update = 0;
	for (int i = 0; i < print_orders.size(); ++i) {
		while (current_update < print_orders[i].k) {
			update(START, n, NODE, update_orders[current_update].a, update_orders[current_update].b);
			current_update += 1;
		}
		result[print_orders[i].print_order] = find(START, n, NODE, print_orders[i].a, print_orders[i].b);
	}

	for (ll i : result) {
		cout << i << "\n";
	}

	return 0;
}