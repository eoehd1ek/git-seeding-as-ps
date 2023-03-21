#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const ll MOD = 1'000'000'007;

const int LIMIT = 200'000;
vector<int> arr(LIMIT + 1);
vector<vector<int>> next_node(LIMIT + 1);
vector<int> euler_start(LIMIT + 1);
vector<int> euler_end(LIMIT + 1);
vector<int> euler_reverse(LIMIT + 1);
vector<vector<int>> seg(LIMIT * 4);

int euler_index = 0;
void make_euler(int current) {
	euler_index += 1;
	euler_start[current] = euler_index;
	euler_reverse[euler_index] = current;
	for (int next : next_node[current]) {
		if (euler_start[next] != 0) continue;
		make_euler(next);
	}
	euler_end[current] = euler_index;
}

int find(int start, int end, int node, int l, int r, int find_color) {
	if (start > r || end < l) {
		return 0;
	}
	if (start >= l && end <= r) {
		int result = upper_bound(seg[node].begin(), seg[node].end(), find_color) - seg[node].begin();
		return result;
	}
	
	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, l, r, find_color) + find(mid + 1, end, node * 2 + 1, l, r, find_color);
}

void seg_init(int start, int end, int node) {
	if (start == end) {
		seg[node] = vector<int>{ arr[euler_reverse[start]] };
		return;
	}
	
	int mid = start + (end - start) / 2;
	seg_init(start, mid, node * 2);
	seg_init(mid + 1, end, node * 2 + 1);
	
	seg[node].resize(seg[node * 2].size() + seg[node * 2 + 1].size());
	merge(seg[node * 2].begin(), seg[node * 2].end(), seg[node * 2 + 1].begin(), seg[node * 2 + 1].end(), seg[node].begin());
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	
	int n, m, c;
	cin >> n >> m >> c;
	arr = vector<int> (n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
	}
	
	// 간선 정보 입력
	for (int i = 0; i < n - 1; ++i) {
		int a, b;
		cin >> a >> b;
		next_node[a].push_back(b);
		next_node[b].push_back(a);
	}
	
	make_euler(1);
	
	const int START = 1;
	const int NODE = 1;
	seg_init(START, n, NODE);
	
	ll result = 0;
	for (int i = 0; i < m; ++i) {
		int start_node, find_color;
		cin >> start_node >> find_color;
		
		ll ret = find(START, n, NODE, euler_start[start_node], euler_end[start_node], find_color);
		result = (result + ret) % MOD;
	}
	cout << result << "\n";	
	
	return 0;
}