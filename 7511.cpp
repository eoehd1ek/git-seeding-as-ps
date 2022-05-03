#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;
vector<int> level;

void init(int size) {
	parent = vector<int>(size);
	level = vector<int>(size);
	for (int i = 0; i < size; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int n) {
	if (n == parent[n]) return n;
	return parent[n] = find(parent[n]);
}

int merge(int a, int b) {
	a = find(a);
	b = find(b);

	if (a == b) {
		return false;
	}

	if (level[a] < level[b]) swap(a, b);
	parent[b] = a;
	level[a] += level[b];
	return true;
}

bool is_same_set(int a, int b) {
	a = find(a);
	b = find(b);
	return a == b;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;

	for (int current_case = 1; current_case <= tc; current_case++) {
		int n, k;
		cin >> n >> k;

		init(n);
		for (int i = 0; i < k; i++) {
			int a, b;
			cin >> a >> b;
			merge(a, b);
		}

		cout << "Scenario " << current_case << ":\n";
		int m;
		cin >> m;
		for (int i = 0; i < m; i++) {
			int a, b;
			cin >> a >> b;
			cout << is_same_set(a, b) << "\n";
		}
		cout << "\n";
	}

	return 0;
}