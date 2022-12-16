#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;
vector<int> level;

void init(int n) {
	parent = vector<int>(n + 1);
	level = vector<int>(n + 1);
	for (int i = 1; i <= n; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int n) {
	if (n == parent[n]) return n;
	return parent[n] = find(parent[n]);
}

bool merge(int a, int b) {
	a = find(a);
	b = find(b);

	if (a == b) return false;

	if (level[a] < level[b]) swap(a, b);
	parent[b] = a;
	level[a] += level[b];
	return true;
}

int get_diff(int n) {
	int first_parent = find(1);
	for (int i = 2; i <= n; i++) {
		if (first_parent != find(i)) {
			return i;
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
	init(n);

	for (int i = 0; i < n - 2; i++) {
		int a, b;
		cin >> a >> b;
		merge(a, b);
	}

	int diff_index = get_diff(n);
	cout << diff_index << " " << diff_index - 1;

	return 0;
}