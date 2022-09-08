#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n;
char arr[1001][1001];
bool visited[1001][1001];
vector<pair<int, int>> xy{ {0, 1}, {0, -1}, {1, 0}, {-1, 0} };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

// <면적, 둘레>
pair<int, int> bfs(int start_i, int start_j) {
	pair<int, int> result;

	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	visited[start_i][start_j] = true;

	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		result.first++;

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;

			if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] == '#') {
				q.push({ next_i,next_j });
				visited[next_i][next_j] = true;
			}


			if (!able(next_i, next_j) || (able(next_i, next_j) && arr[next_i][next_j] == '.')) {
				result.second++;
			}
		}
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


	cin >> n;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	// <면적, 둘레>
	pair<int, int> result;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (arr[i][j] == '#' && !visited[i][j]) {
				pair<int, int> ret = bfs(i, j);
				// 영역이 크다면 그것이 정답
				if (ret.first > result.first) {
					result = ret;
				}
				// 영역이 같다면 둘레가 작은 것이 정답.
				else if (ret.first == result.first && ret.second < result.second) {
					result = ret;
				}
			}
		}
	}

	cout << result.first << " " << result.second << "\n";

	return 0;
}