#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> parent;

void init_union(int n) {
	parent = vector<int>(n + 1);
	for (int i = 0; i <= n; i++) {
		parent[i] = i;
	}
}

int find(int u) {
	if (u == parent[u]) {
		return u;
	}
	else {
		return parent[u] = find(parent[u]);
	}
}

// 항상 작은 것이 root가 되도록 하여 root가 0 이 되면 도킹 불가를 알림
void merge(int high, int low) {
	high = find(high);
	low = find(low);

	parent[high] = low;	
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int g, p;
	cin >> g >> p;

	init_union(g);

	int result = 0;
	for (int i = 0; i < p; i++) {
		int limit;
		cin >> limit;
		
		int p = find(limit);
		if (p == 0) {
			break;
		}
		else {
			merge(p, p - 1);
			result++;
		}
	}

	cout << result;

	return 0;
}