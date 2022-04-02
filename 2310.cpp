#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Room {
	char type;
	int cost;
};

vector<vector<int>> next_room;
vector<int> visited;
vector<Room> room;

void init(int size) {
	next_room = vector<vector<int>>(size + 1);
	visited = vector<int>(size + 1, -1);
	room = vector<Room>(size + 1);
}

bool bfs(int start, int end) {
	visited[start] = 0;
	// <index, money>
	queue<pair<int, int>> q;
	q.push({ start, 0 });

	while (!q.empty()) {
		int current = q.front().first;
		int money = q.front().second;
		q.pop();

		if (current == end) return true;

		for (int next : next_room[current]) {
			char next_type = room[next].type;
			int next_cost = room[next].cost;

			if (next_type == 'E') {
				if (money > visited[next]) {
					q.push({ next, money });
					visited[next] = money;
				}
			}
			else if (next_type == 'L') {
				int next_money = max(next_cost, money);
				if (next_money > visited[next]) {
					q.push({ next, next_money });
					visited[next] = next_money;
				}
			}
			else if (next_type == 'T') {
				int next_money = money - next_cost;
				if (next_money > visited[next] && next_money >= 0) {
					q.push({ next, next_money });
					visited[next] = next_money;
				}
			}
		}
	}

	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	/*
	  E: 빈 방
	  L: 레프리콘(돈 채워주기)
	  T: 트롤(돈 내고 지나가기)
	*/

	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;

		init(n);
		for (int i = 1; i <= n; i++) {
			char type;
			int cost;
			cin >> type >> cost;

			room[i].type = type;
			room[i].cost = cost;

			while (true) {
				int next;
				cin >> next;
				if (next == 0) break;
				next_room[i].push_back(next);
			}
		}
		bool result = bfs(1, n);
		if (result) {
			cout << "Yes\n";
		}
		else {
			cout << "No\n";
		}
	}

	return 0;
}