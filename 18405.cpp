#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int n, k;
int limit_sec, x, y;
priority_queue <pair<int,pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> cycle_queue;
vector<vector<int>> arr(201, vector<int>(201, 0));
bool visited[201][201];
pair<int, int> xy[] = {
	{-1, 0},
	{1, 0},
	{0, -1},
	{0, 1}
};

bool able(int i, int j) {
	if (i < 1 || i > n || j < 1 || j > n || arr[i][j] != 0 || visited[i][j]) {
		return false;
	}
	return true;
}

void bfs() {
	int sec = 0;
	queue<pair<int, pair<int, int>>> q;
	while (!cycle_queue.empty() && sec < limit_sec) {
		while (!cycle_queue.empty()) {
			q.push(cycle_queue.top());
			cycle_queue.pop();
		}
		
		while (!q.empty()) {
			int pri = q.front().first;
			int i = q.front().second.first;
			int j = q.front().second.second;
			q.pop();

			for (int k = 0; k < 4; k++) {
				int next_i = i + xy[k].first;
				int next_j = j + xy[k].second;

				if (able(next_i, next_j)) {
					cycle_queue.push({ pri, {next_i, next_j} });
					visited[next_i][next_j] = true;
					arr[next_i][next_j] = pri;
				}
			}
		}
		sec++;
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
	

	cin >> n >> k;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cin >> arr[i][j];
			if (arr[i][j] != 0) {
				cycle_queue.push({ arr[i][j], {i, j} });
				visited[i][j] = true;
			}
		}
	}

	cin >> limit_sec >> x >> y;

	bfs();

	cout << arr[x][y];

	return 0;
}