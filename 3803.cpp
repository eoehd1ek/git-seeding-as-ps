#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 50;
vector<int> parent(LIMIT + 1);

typedef pair<int, pair<int, int>> pp;

void parent_init(int n) {
	for (int i = 1; i <= n; i++) {
		parent[i] = i;
	}
}

int find(int p) {
	if (p == parent[p]) return p;
	return parent[p] = find(parent[p]);
}

bool merge(int a, int b) {
	a = find(a);
	b = find(b);
	if (a == b) return false;

	parent[b] = a;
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


	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;
		parent_init(n);

		int m;
		cin >> m;
		priority_queue<pp, vector<pp>, greater<pp>> q;
		for (int i = 0; i < m; i++) {
			int a, b, c;
			cin >> a >> b >> c;
			q.push({ c, { a,b } });
		}

		int result = 0;
		while (!q.empty()) {
			int a = q.top().second.first;
			int b = q.top().second.second;
			int cost = q.top().first;
			q.pop();

			if (merge(a, b)) {
				result += cost;
			}
		}
		cout << result << "\n";
	}

	return 0;
}