#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<vector<int>> arr;
vector<vector<int>> dij;
vector<pair<int, int>> xy{
	{1, 0},
	{-1, 0},
	{0, 1},
	{0, -1}
};

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

void dijkstra(int start_i, int start_j) {
	dij = vector<vector<int>>(n, vector<int>(n, INF));
	dij[start_i][start_j] = 0;
	priority_queue< pair<int, pair<int, int>>> q;
	q.push({ 0, {start_i, start_j} });
	while (!q.empty()) {
		int cost = -q.top().first;
		int i = q.top().second.first;
		int j = q.top().second.second;
		q.pop();

		if (dij[i][j] < cost) continue;
		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j) == false) continue;	// index out

			int next_cost = cost + arr[next_i][next_j];
			if (next_cost < dij[next_i][next_j]) {
				q.push({ -next_cost, {next_i, next_j} });
				dij[next_i][next_j] = next_cost;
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


	cin >> n;
	arr = vector<vector<int>>(n, vector<int>(n));

	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		for (int j = 0; j < s.size(); j++) {
			arr[i][j] = !(s[j] - '0');
		}
	}

	dijkstra(0, 0);

	cout << dij[n - 1][n - 1];

	return 0;
}