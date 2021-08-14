#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int n, m;		// n 세로, m 가로
vector<vector<int>> maze(101, vector<int>(101));
vector<vector<int>> d(101, vector<int>(101, INF));
vector<pair<int, int>> yx{
	{-1,0},	// 상
	{1,0},	// 하
	{0,-1},	// 좌
	{0,1}	// 우
};

bool able(int i, int j) {
	if (i < 1 || i > n || j < 1 || j > m) {
		return false;
	}
	return true;
}

void dijkstra() {
	d[1][1] = 0;
	priority_queue<pair<int, pair<int, int>>> pq;		// first: cost, second: node_number
	pq.push({0, {1, 1}});
	
	while (!pq.empty()) {
		int i = pq.top().second.first;		// 현재 노드 위치
		int j = pq.top().second.second;		// 현재 노드 위치
		int cost = -pq.top().first;			// 현재 노드에 누적된 거리 값
		pq.pop();

		if (d[i][j] < cost) continue;	// 이미 최단 거리일 경우 넘어감
		for (int k = 0; k < yx.size(); k++) {
			int next_i = i + yx[k].first;
			int next_j = j + yx[k].second;

			if (able(next_i, next_j)) {
				int next_cost = cost + maze[next_i][next_j];
				if (next_cost < d[next_i][next_j]) {
					d[next_i][next_j] = next_cost;
					pq.push({-next_cost, {next_i, next_j}});
				}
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

	
	cin >> m >> n;	// n 세로, m 가로

	string s;
	for (int i = 1; i <= n; i++) {
		cin >> s;
		for (int j = 1; j <= m; j++) {
			maze[i][j] = s[j-1] - '0';
		}
	}

	dijkstra();

	cout << d[n][m];

	return 0;
}