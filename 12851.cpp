#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int a, b;
int ans_time = INF, cnt = 0;
vector<int> visited(100001, INF);

void bfs() {
	queue<pair<int, int>> q;
	visited[a] = 0;
	q.push({ a, 0 });
	
	while (!q.empty()) {
		int x = q.front().first;
		int depth = q.front().second;
		q.pop();

		if (x == b) {	// 도착
			if (depth == ans_time) {	// 같은 시간일 경우
				cnt++;
			}
			else if (depth < ans_time) {	// best time 갱신
				cnt = 1;
				ans_time = depth;
			}
		}
		else {		// queue 에 넣기
			pair<int, int> xy[] = { {x * 2, depth + 1}, {x + 1, depth + 1}, {x - 1, depth + 1} };
			for (int i = 0; i < 3; i++) {
				int next = xy[i].first;
				int dep = xy[i].second;
				if (next >= 0 && next <= 100'000 && dep <= visited[next] && depth <= ans_time) {
					visited[next] = dep;
					q.push({ next, dep });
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


	cin >> a >> b;

	bfs();

	cout << ans_time << "\n" << cnt;

	return 0;
}