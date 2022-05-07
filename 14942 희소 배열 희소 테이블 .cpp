#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<pair<int, int>>> room_relation;
vector<vector<pair<int, int>>> next_node;
vector<bool> visited;
vector<int> energys;

void init(const int n, const int height) {
	room_relation = vector<vector<pair<int, int>>>(n + 1);
	next_node = vector<vector<pair<int, int>>>(n + 1, vector<pair<int, int>>(height, { 0, INF }));
	visited = vector<bool>(n + 1);
	energys = vector<int>(n + 1);
}

void dfs(int current) {
	visited[current] = true;
	for (const pair<int, int>& p : room_relation[current]) {
		int next = p.first;
		int next_cost = p.second;
		if (!visited[next]) {
			next_node[next][0] = { current, next_cost };
			dfs(next);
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


	int n;
	cin >> n;

	const int height = log2(n) + 1;
	init(n, height);
	// i번째 방에 있는 개미의 에너지 입력
	for (int i = 1; i <= n; i++) {
		cin >> energys[i];
	}

	// 방 사이 연결 관계 입력
	for (int i = 0; i < n - 1; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		room_relation[a].push_back({ b, c });
		room_relation[b].push_back({ a, c });
	}

	dfs(1);

	for (int j = 1; j < height; j++) {
		for (int i = 1; i <= n; i++) {
			pair<int, int> node;
			node.first = next_node[next_node[i][j - 1].first][j - 1].first;
			node.second = next_node[i][j - 1].second + next_node[next_node[i][j - 1].first][j - 1].second;
			next_node[i][j] = node;
		}
	}

	// 방 번호를 순회하면서 개미가 가진 에너지로 도달할 수 있는 최대 공간으로 이동
	for (int i = 1; i <= n; i++) {
		int room = i;
		int energy = energys[i];

		for (int j = height - 1; j >= 0; j--) {
			int move_target_index = next_node[room][j].first;
			int room_move_cost = next_node[room][j].second;

			if (energy >= room_move_cost && next_node[room][j].first != 0) {
				energy -= room_move_cost;
				room = move_target_index;
			}
		}
		cout << room << "\n";
	}

	return 0;
}