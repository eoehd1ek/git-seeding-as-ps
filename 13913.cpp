#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int limit = 1000000;

vector<int> visited(limit + 1, INF);
vector<int> prev_position(limit + 1);

bool able(int i, int time) {
	if (i < 0 || i > limit || visited[i] < time) {
		return false;
	}
	return true;
}

void bfs(int start, int end) {
	queue<pair<int, int>> q;
	q.push({ start, 0 });
	visited[start] = 0;

	while (!q.empty()) {
		int current = q.front().first;
		int time = q.front().second + 1;
		q.pop();

		if (current == end) {
			break;
		}

		if (able(current + 1, time)) {
			visited[current + 1] = time;
			prev_position[current + 1] = current;
			q.push({ current + 1, time });
		}
		if (able(current - 1, time)) {
			visited[current - 1] = time;
			prev_position[current - 1] = current;
			q.push({ current - 1, time });
		}
		if (able(current * 2, time)) {
			visited[current * 2] = time;
			prev_position[current * 2] = current;
			q.push({ current * 2, time });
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


	int n, k;
	cin >> n >> k;

	bfs(n, k);

	cout << visited[k] << "\n";			// 탐색 횟수 출력

	vector<int> result_prev_position;
	result_prev_position.push_back(k);	// 도착부분
	
	int pointer = k;
	while (pointer != n) {
		result_prev_position.push_back(prev_position[pointer]);
		pointer = prev_position[pointer];
	}

	reverse(result_prev_position.begin(), result_prev_position.end());

	for (int i : result_prev_position) {
		cout << i << " ";
	}

	return 0;
}