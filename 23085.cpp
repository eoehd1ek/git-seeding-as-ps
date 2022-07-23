#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, k;
bool visited[3001][3001];

bool able(int front, int back) {
	if (front < 0 || front > n || back < 0 || back > n) {
		return false;
	}
	return true;
}

int bfs(int start_front, int start_back) {
	memset(visited, 0, sizeof(visited));
	queue<pair<int, pair<int, int>>> q;
	q.push({ 0, {start_front, start_back} });
	visited[start_front][start_back] = true;

	while (!q.empty()) {
		int depth = q.front().first;
		int front = q.front().second.first;
		int back = q.front().second.second;
		q.pop();

		if (back == n) return depth;

		// i 는 뒤집을 front 개수
		for (int i = 0; i <= k; i++) {
			if (front < i) continue;
			if (back < k - i) continue;
			int next_front = front - i + (k - i);
			int next_back = back - (k - i) + i;

			if (able(next_front, next_back) && !visited[next_front][next_back]) {
				q.push({ depth + 1, {next_front, next_back} });
				visited[next_front][next_back] = true;
			}
		}
	}
	return -1;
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

	string s;
	cin >> s;

	int front = 0;
	int back = 0;
	for (char c : s) {
		if (c == 'H') {
			front++;
		}
		else {
			back++;
		}
	}

	int result = bfs(front, back);
	cout << result << "\n";

	return 0;
}