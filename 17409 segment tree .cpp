#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 100'000;
const ll MOD = 1'000'000'007;
const int K_LIMIT = 50;

vector<ll> arr;
vector<vector<ll>> seg;
vector<vector<ll>> dp;

void vector_init(int n) {
	arr = vector<ll>(n + 1);
	seg = vector<vector<ll>>(LIMIT * 4, vector<ll>(K_LIMIT + 1));
	dp = vector<vector<ll>>(LIMIT + 1, vector<ll>(K_LIMIT + 1));
}

ll find(int start, int end, int node, int k, int l, int r) {
	if (k == 0) return 1;
	if (start > r || end < l) {
		return 0;
	}
	if (start >= l && end <= r) {
		return seg[node][k];
	}

	int mid = start + (end - start) / 2;
	return find(start, mid, node * 2, k, l, r) + find(mid + 1, end, node * 2 + 1, k, l, r);
}

void update(int start, int end, int node, int k, int index, ll diff) {
	if (start > index || end < index) {
		return;
	}
	if (start == end) {
		seg[node][k] += diff;
		seg[node][k] %= MOD;
		return;
	}

	int mid = start + (end - start) / 2;
	update(start, mid, node * 2, k, index, diff);
	update(mid + 1, end, node * 2 + 1, k, index, diff);
	seg[node][k] = (seg[node * 2][k] + seg[node * 2 + 1][k]) % MOD;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, k;
	cin >> n >> k;
	vector_init(n);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	const int START = 1;
	const int NODE = 1;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= k; j++) {
			dp[i][j] = find(START, LIMIT, NODE, j - 1, 1, arr[i] - 1);
			update(START, LIMIT, NODE, j, arr[i], dp[i][j]);
		}
	}

	int result = find(START, LIMIT, NODE, k, 1, LIMIT);
	cout << result << "\n";

	return 0;
}