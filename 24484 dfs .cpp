#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int NOT_VISITED = -1;
int order_cnt;
vector<vector<int>>arr;
vector<int> node_depth;
vector<int> visted_order;

void init(int size) {
	order_cnt = 1;
	arr = vector<vector<int>>(size + 1);
	node_depth = vector<int>(size + 1, NOT_VISITED);
	visted_order = vector<int>(size + 1, 0);
}

void dfs(int current, int depth) {
	node_depth[current] = depth;
	visted_order[current] = order_cnt++;

	sort(arr[current].begin(), arr[current].end(), greater<>());
	for (int next : arr[current]) {
		if (node_depth[next] == NOT_VISITED) {
			dfs(next, depth + 1);
		}
	}
}

ll  print(int size) {
	ll result = 0;
	for (int i = 1; i <= size; i++) {
		result += (ll)node_depth[i] * visted_order[i];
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


	int n, m, r;
	cin >> n >> m >> r;

	init(n);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		arr[a].push_back(b);
		arr[b].push_back(a);
	}

	dfs(r, 0);
	ll result = print(n);
	cout << result;

	return 0;
}