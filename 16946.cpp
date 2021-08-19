#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<vector<int>> arr(1001, vector<int>(1001));
vector<vector<int>> ans(1001, vector<int>(1001));
queue<pair<int, int>> wall_position;
queue<pair<int, int>> zero_queue;
map<int, int> zero_map;
int zero_key[1001][1001];
bool visited[1001][1001];
int n, m;
pair<int, int> xy[] = {
	{-1, 0},
	{1 , 0},
	{0, -1},
	{0,  1}
};


bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m || arr[i][j] == 1) {
		return false;
	}
	return true;
}

void bfs() {
	while (!wall_position.empty()) {
		int i = wall_position.front().first;
		int j = wall_position.front().second;
		wall_position.pop();

		set<int> zero_set;
		int zero_count = 1;
		for (int k = 0; k < 4; k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;
			if (able(next_i, next_j)) {
				int key = zero_key[next_i][next_j];
				if (zero_set.find(key) == zero_set.end()) {	// zero_key가 set에 존재하지 않는 경우
					zero_set.insert(key);
					zero_count += zero_map[key];
				}
			}
		}
		ans[i][j] = zero_count % 10;
	}
}

bool zero_able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m || visited[i][j] || arr[i][j] == 1) {
		return false;
	}
	return true;
}

void zero_bfs() {
	int key = 1;
	
	while (!zero_queue.empty()) {
		int start_i = zero_queue.front().first;
		int start_j = zero_queue.front().second;
		zero_queue.pop();

		if (visited[start_i][start_j]) {	// 이미 방문했던 제로라면 재확인x
			continue;
		}

		queue<pair<int, int>> q;
		int counter = 0;
		visited[start_i][start_j] = true;
		q.push({ start_i, start_j });

		while (!q.empty()) {
			int i = q.front().first;
			int j = q.front().second;
			q.pop();

			zero_key[i][j] = key;
			counter++;

			for (int k = 0; k < 4; k++) {
				int next_i = i + xy[k].first;
				int next_j = j + xy[k].second;
				if (zero_able(next_i, next_j)) {
					visited[next_i][next_j] = true;
					q.push({ next_i, next_j });
				}
			}
		}
		zero_map[key] = counter;
		key++;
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


	string s;
	int key = 1;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		cin >> s;
		for (int j = 0; j < m; j++) {
			arr[i][j] = s[j] - '0';
			if (arr[i][j] == 1) {
				wall_position.push({ i,j });
			}
			else {
				zero_queue.push({ i,j });
			}
		}
	}

	zero_bfs();
	bfs();

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << ans[i][j];
		}
		cout << "\n";
	}

	/*
	for (auto it = zero_map.begin(); it != zero_map.end(); it++) {
		cout << it->first << " " << it->second << "\n";
	}*/

	return 0;
}