#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 128;
vector<vector<ll>> capacity(LIMIT + 1, vector<ll>(LIMIT + 1));
vector<vector<ll>> flow(LIMIT + 1, vector<ll>(LIMIT + 1));
// vector<vector<int>> adj(LIMIT + 1);
int visited[LIMIT + 1];

ll max_flow(int start, int end) {
	ll result = 0;
	while (true) {
		memset(visited, 0, sizeof(visited));
		queue<int> q;
		q.push(start);
		while (!q.empty()) {
			int current = q.front();
			q.pop();
			for (int next = 'A'; next <= 'z'; ++next) {
				// 방문하지 않은 노드 중 용량이 남은 경우
				if (capacity[current][next] - flow[current][next] > 0 && !visited[next]) {
					q.push(next);
					visited[next] = current;
					if (next == end) break;
				}
			}
		}
		// 모든 경우를 다 찾은 경우
		if (visited[end] == 0) break;

		// 경로 중 최소 유량값 찾기
		ll min_flow = INF;
		for (int i = end; i != start; i = visited[i]) {
			// visited[i] -> i 로 흐름
			min_flow = min(min_flow, capacity[visited[i]][i] - flow[visited[i]][i]);
		}

		// 최소 유량만큼 추가
		for (int i = end; i != start; i = visited[i]) {
			flow[visited[i]][i] += min_flow;
			flow[i][visited[i]] -= min_flow;
		}
		result += min_flow;
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	cin >> n;
	for (int i = 0; i < n; ++i) {
		char a, b;
		int f;
		cin >> a >> b >> f;
		capacity[a][b] += f;
		capacity[b][a] += f;
	}

	ll result = max_flow('A', 'Z');
	cout << result << "\n";

	return 0;
}