#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
#include <unordered_map>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<ll> tree;

ll find(int i) {
	ll result = 0;
	while (i > 0) {
		result += tree[i];
		i -= (i & -i);
	}
	return result;
}

void update(int i, int diff) {
	while (i < tree.size()) {
		tree[i] += diff;
		i += (i & -i);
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

	tree = vector<ll>(n + 1);

	unordered_map<int, int> top_index_map;
	for (int i = 1; i <= n; i++) {
		int top;
		cin >> top;
		top_index_map[top] = i;
	}

	ll result = 0;
	for (int i = 1; i <= n; i++) {
		int bot;
		cin >> bot;

		int top_index = top_index_map[bot];
		result += find(n) - find(top_index);
		update(top_index, 1);
	}

	cout << result;

	return 0;
}