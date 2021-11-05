#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int start;
	int end;
	int distance;
};

struct compare {
	bool operator() (const Node& a, const Node& b) {
		if (a.start != b.start) {
			return a.start > b.start;
		}
		else if (a.distance != b.distance) {
			return a.distance > b.distance;
		}
		else {
			return a.end > b.end;
		}
	}
};

const int LIMIT = 10001;

int n, goal;
vector<Node> arr(LIMIT);
vector<int> dij;

void dijkstra() {
	priority_queue<Node, vector<Node>, compare> q;
	for (int i = 0; i < n; i++) {
		q.push(arr[i]);
	}

	dij = vector<int>(LIMIT);
	for (int i = 0; i <= goal; i++) {
		dij[i] = i;
	}

	while (!q.empty()) {
		int start = q.top().start;
		int end = q.top().end;
		int cost = q.top().distance + dij[start];
		q.pop();

		if (dij[end] < cost) continue;
		for (int next = end; next <= goal; next++) {
			int next_cost = cost + (next - end);
			if (next_cost < dij[next]) {
				dij[next] = next_cost;
			}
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


	cin >> n >> goal;

	arr = vector<Node>(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].start >> arr[i].end >> arr[i].distance;
	}

	dijkstra();

	cout << dij[goal];

	return 0;
}