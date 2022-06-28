#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 1500;
int n, m;
char arr[LIMIT + 2][LIMIT + 2];
bool visited[LIMIT + 2][LIMIT + 2];
vector<pair<int, int>> xy{ {-1, 0}, {1, 0}, {0, -1}, {0, 1} };

int parent[(LIMIT + 2) * (LIMIT + 2)];
int level[(LIMIT + 2) * (LIMIT + 2)];

void init() {
	for (int i = 0; i < LIMIT * LIMIT; i++) {
		parent[i] = i;
		level[i] = 1;
	}
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

int get_union_num(int i, int j) {
	return i * m + j;
}

int find(int num) {
	if (num == parent[num]) return num;
	return parent[num] = find(parent[num]);
}

bool merge(int a, int b) {
	a = find(a);
	b = find(b);

	if (a == b) return false;

	if (level[a] < level[b]) swap(a, b);
	parent[b] = a;
	level[a] += level[b];
	return true;
}

void union_bfs(int start_i, int start_j) {
	queue<pair<int, int>> uq;
	uq.push({ start_i, start_j });
	visited[start_i][start_j] = true;

	while (!uq.empty()) {
		int i = uq.front().first;
		int j = uq.front().second;
		uq.pop();

		merge(get_union_num(start_i, start_j), get_union_num(i, j));

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;

			if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] == '.') {
				uq.push({ next_i, next_j });
				visited[next_i][next_j] = true;
			}
		}
	}
}

// 체크용
/*
void print() {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << arr[i][j];
		}
		cout << "\t";

		for (int j = 0; j < m; j++) {
			cout << parent[get_union_num(i, j)] << " ";
		}
		cout << "\n";
	}
	cout << "\n";
}*/

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n >> m;

	init();
	queue<pair<int, int>> q;
	vector<pair<int, int>> swan;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];

			if (arr[i][j] == 'L') {
				swan.push_back({ i, j });
				arr[i][j] = '.';
				q.push({ i,j });
			}
			else if (arr[i][j] == '.') {
				q.push({ i,j });
			}
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (arr[i][j] == '.' && !visited[i][j]) {
				union_bfs(i, j);
			}
		}
	}

	int result = 1;
	while (!q.empty()) {
		// print();
		int loop_count = q.size();
		for (int k = 0; k < loop_count; k++) {
			int i = q.front().first;
			int j = q.front().second;
			q.pop();

			for (const pair<int, int>& p : xy) {
				int next_i = i + p.first;
				int next_j = j + p.second;

				// 공기와 인접한 아이스
				if (able(next_i, next_j) && arr[next_i][next_j] == 'X') {
					for (const pair<int, int>& re_p : xy) {
						int ice_i = next_i + re_p.first;
						int ice_j = next_j + re_p.second;

						if (able(ice_i, ice_j) && arr[ice_i][ice_j] == '.') {
							merge(get_union_num(next_i, next_j), get_union_num(ice_i, ice_j));
						}

					}
					arr[next_i][next_j] = '.';
					q.push({ next_i, next_j });
				}
			}
		}

		if (find(get_union_num(swan[0].first, swan[0].second)) == find(get_union_num(swan[1].first, swan[1].second))) {
			break;
		}
		result++;
	}

	// print();
	cout << result << "\n";

	return 0;
}