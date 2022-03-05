#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int NOT_VISITED = 0;

struct Virus {
	int i, j, type;
};

struct Result {
	int first, second, thrid;
};

int n, m;
vector<vector<int>> arr;
map<pair<int, int>, int> preview;
vector<pair<int, int>> xy{ {-1, 0}, {1, 0}, {0, -1}, {0, 1} };
queue<Virus> q;

void init(int n, int m) {
	arr = vector<vector<int>>(n, vector<int>(m));
	preview = map<pair<int, int>, int>();
	q = queue<Virus>();
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

void bfs() {
	while (!q.empty()) {
		int cycle = q.size();
		while (cycle-- > 0) {
			int i = q.front().i;
			int j = q.front().j;
			int type = q.front().type;
			q.pop();

			// 이 곳이 3 바이러스인 상태라면 넘어가기
			if (arr[i][j] == 3) continue;

			// 상하좌우 반복
			for (const pair<int, int>& p : xy) {
				int next_i = i + p.first;
				int next_j = j + p.second;

				// 바이러스가 이동 가능한 경우
				if (able(next_i, next_j) && arr[next_i][next_j] == NOT_VISITED) {
					// 바이러스가 방문 하지 않았다면 지금 방문한 타입의 바이러스로 감염
					if (preview[{next_i, next_j}] == NOT_VISITED) {
						preview[{next_i, next_j}] = type;
						q.push({ next_i, next_j, type });
					}
					// 동 시간에 다른 바이러스가 왔다면 3타입으로 변경
					else if (preview[{next_i, next_j}] == 1 || preview[{next_i, next_j}] == 2) {
						if (type != preview[{next_i, next_j}]) {
							preview[{next_i, next_j}] = 3;
						}
					}
				}
			}
		}

		// preview 반영
		for (const auto& it : preview) {
			int i = it.first.first;
			int j = it.first.second;
			int type = it.second;
			arr[i][j] = type;
		}
		preview = map<pair<int, int>, int>();
	}
}

Result get_result() {
	int first = 0;
	int second = 0;
	int third = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (arr[i][j] == 1) {
				first++;
			}
			else if (arr[i][j] == 2) {
				second++;
			}
			else if (arr[i][j] == 3) {
				third++;
			}
		}
	}
	return { first, second, third };
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n >> m;

	init(n, m);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];

			if (arr[i][j] == 1) {
				q.push({ i, j, 1 });
			}
			else if (arr[i][j] == 2) {
				q.push({ i, j, 2 });
			}
		}
	}

	bfs();

	Result result = get_result();
	cout << result.first << " " << result.second << " " << result.thrid << "\n";

	return 0;
}