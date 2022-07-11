#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
char arr[301][301];
bool visited[301][301];
vector<pair<int, int>> xy{ {0, 1}, {0, -1}, {1, 0}, {-1, 0} };
// first = 양, second = 늑대
vector<pair<int, int>> area;

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

void bfs(int start_i, int start_j) {
	pair<int, int> animal_count;
	queue<pair<int, int>> q;
	q.push({ start_i, start_j });
	visited[start_i][start_j] = true;

	while (!q.empty()) {
		int i = q.front().first;
		int j = q.front().second;
		q.pop();

		if (arr[i][j] == 'o') {
			animal_count.first++;
		}
		else if (arr[i][j] == 'v') {
			animal_count.second++;
		}

		for (const pair<int, int>& p : xy) {
			int next_i = i + p.first;
			int next_j = j + p.second;

			if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] != '#') {
				q.push({ next_i, next_j });
				visited[next_i][next_j] = true;
			}
		}
	}
	area.push_back(animal_count);
}

pair<int, int> get_result() {
	pair<int, int> result;
	for (const pair<int, int>& p : area) {
		if (p.first > p.second) {
			result.first += p.first;
		}
		else {
			result.second += p.second;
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


	cin >> n >> m;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (!visited[i][j] && arr[i][j] != '#') {
				bfs(i, j);
			}
		}
	}

	pair<int, int> result = get_result();
	cout << result.first << " " << result.second << "\n";

	return 0;
}