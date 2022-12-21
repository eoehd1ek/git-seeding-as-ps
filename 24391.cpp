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

int find(int i) {
	if (i == parent[i]) return i;
	return parent[i] = find(parent[i]);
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

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m;
	cin >> n >> m;
	init(n);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		merge(a, b);
	}

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int result = 0;
	for (int i = 1; i < n; i++) {
		if (find(arr[i - 1]) != find(arr[i])) {
			result++;
		}
	}
	cout << result << "\n";

	return 0;
}