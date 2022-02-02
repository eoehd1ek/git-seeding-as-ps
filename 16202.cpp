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
	parent = vector<int>(size + 1);
	level = vector<int>(size + 1);
	for (int i = 1; i <= size; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

int find(int u) {
	if (parent[u] == u) return u;
	else return parent[u] = find(parent[u]);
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


	int n, m, k;
	cin >> n >> m >> k;

	// arr의 index는 가중치
	vector<pair<int, int>> arr(m + 1);
	for (int i = 1; i <= m; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	// k 턴 반복
	for (int i = 0; i < k; i++) {
		init(n);

		int result = 0;
		int linked_edge = 0;
		for (int j = i + 1; j <= m; j++) {
			int a = arr[j].first;
			int b = arr[j].second;
			int cost = j;

			if (merge(a, b)) {
				result += cost;
				linked_edge++;
			}
		}

		if (linked_edge == n - 1) {
			cout << result << " ";
		}
		else {
			cout << "0 ";
		}
	}

	return 0;
}