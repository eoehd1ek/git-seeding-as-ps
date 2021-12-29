#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Edge {
	int current;
	int next;
	int cost;
};

int n, m;
vector<Edge> edge;
vector<ll> arr;

bool bf(int start) {
	arr[start] = 0;
	for (int i = 1; i <= n; i++) {
		for (const Edge& e : edge) {
			int current = e.current;
			int next = e.next;
			int cost = e.cost;
			if (arr[current] != INF && arr[current] + cost < arr[next]) {
				arr[next] = arr[current] + cost;
				// 음수 사이클 존재
				if (i == n) {
					return true;
				}
			}
		}
	}
	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n >> m;

	edge = vector<Edge>(m);
	arr = vector<ll>(n + 1, INF);

	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		edge[i] = { a,b,c };
	}

	bool negative_cycle = bf(1);

	if (negative_cycle) {
		cout << -1;
	}
	else {
		for (int i = 2; i <= n; i++) {
			cout << (arr[i] != INF ? arr[i] : -1) << "\n";
		}
	}

	return 0;
}