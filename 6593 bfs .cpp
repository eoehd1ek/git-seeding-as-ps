#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Pos {
	int i, j, k;
};

int l, r, c;
vector<vector<vector<char>>> arr;
vector<vector<vector<bool>>> visited;
vector<Pos> xyz{
	{1, 0 ,0},
	{-1, 0 ,0},
	{0, 1, 0},
	{0, -1, 0},
	{0, 0, 1},
	{0, 0, -1}
};

bool able(int i, int j, int k) {
	if (i < 0 || i >= l || j < 0 || j >= r || k < 0 || k >= c) {
		return false;
	}
	return true;
}

int bfs(Pos start) {
	queue<pair<Pos, int>> q;
	q.push({ start, 0 });
	visited[start.i][start.j][start.k] = true;

	while (!q.empty()) {
		int i = q.front().first.i;
		int j = q.front().first.j;
		int k = q.front().first.k;
		int cost = q.front().second;
		q.pop();

		if (arr[i][j][k] == 'E') {
			return cost;
		}

		for (const Pos& p : xyz) {
			int next_i = i + p.i;
			int next_j = j + p.j;
			int next_k = k + p.k;
			if (able(next_i, next_j, next_k) && !visited[next_i][next_j][next_k] && arr[next_i][next_j][next_k] != '#') {
				visited[next_i][next_j][next_k] = true;
				q.push({ {next_i, next_j, next_k }, cost + 1 });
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


	while (true) {
		cin >> l >> r >> c;
		if (l == 0 && r == 0 && c == 0) {
			break;
		}

		arr = vector <vector<vector<char>>>(l, vector<vector<char>>(r, vector<char>(c)));
		visited = vector <vector<vector<bool>>>(l, vector<vector<bool>>(r, vector<bool>(c)));

		Pos start = { 0,0,0 };
		for (int i = 0; i < l; i++) {
			for (int j = 0; j < r; j++) {
				for (int k = 0; k < c; k++) {
					cin >> arr[i][j][k];
					if (arr[i][j][k] == 'S') {
						start = { i,j,k };
					}
				}
			}
		}

		int result = bfs(start);
		if (result != -1) {
			cout << "Escaped in " << result << " minute(s).\n";
		}
		else {
			cout << "Trapped!\n";
		}
	}

	return 0;
}