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

vector<Edge> edge;
vector<ll> arr;

bool bf(int n, int start) {
	arr = vector<ll>(n + 1, INF);
	arr[start] = 0;

	for (int i = 0; i < n - 1; i++) {
		for (const Edge& e : edge) {
			int current = e.current;
			int next = e.next;
			int next_cost = arr[current] + e.cost;
			if (next_cost < arr[next]) {
				arr[next] = next_cost;
			}
		}
	}

	for (const Edge& e : edge) {
		int current = e.current;
		int next = e.next;
		int next_cost = arr[current] + e.cost;
		if (next_cost < arr[next]) {
			return true;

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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n, m, w;
		cin >> n >> m >> w;

		edge = vector<Edge>();
		for (int i = 0; i < m; i++) {
			int a, b, c;
			cin >> a >> b >> c;
			edge.push_back({ a,b,c });
			edge.push_back({ b,a,c });
		}

		for (int i = 0; i < w; i++) {
			int a, b, c;
			cin >> a >> b >> c;
			edge.push_back({ a,b,-c });
		}

		bool negative_cycle = bf(n, 1);

		if (negative_cycle) {
			cout << "YES\n";
		}
		else {
			cout << "NO\n";
		}
	}

	return 0;
}