#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
char arr[101][101];
bool visited[101][101];
vector<pair<int, int>> xy{ {0, 1}, {0, -1}, {1, 0}, {-1, 0} };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
	return true;
}

bool able_block(char c) {
	if (c == '*' || isupper(c)) {
		return false;
	}
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		cin >> n >> m;

		// 입력
		memset(visited, 0, sizeof(visited));
		queue<pair<int, int>> q;
		map<char, vector<pair<int, int>>> doors;
		set<char> start_keys;
		int result = 0;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				cin >> arr[i][j];

				// 대문자인 경우 위치 저장
				if (isupper(arr[i][j])) {
					doors[arr[i][j]].push_back({ i, j });
				}
				// 입구인 경우 큐에 삽입
				else if (arr[i][j] != '*' && (i == 0 || i == n - 1 || j == 0 || j == m - 1)) {
					q.push({ i, j });
					visited[i][j] = true;
					if (islower(arr[i][j])) {
						start_keys.insert(arr[i][j]);
						arr[i][j] = '.';
					}
					else if (arr[i][j] == '$') {
						result++;
						arr[i][j] = '.';
					}
				}
			}
		}

		// 시작부터 가지고 있는 키에 대한 처리
		string s;
		cin >> s;
		if (s != "0") {
			for (char key : s) {
				char open_able_door = toupper(key);

				// 연관된 대문자 문을 개방
				for (const pair<int, int>& door_position : doors[open_able_door]) {
					int door_i = door_position.first;
					int door_j = door_position.second;
					arr[door_i][door_j] = '.';

					// 외곽에 있는 문의 경우
					if (door_i == 0 || door_i == n - 1 || door_j == 0 || door_j == m - 1) {
						q.push({ door_i, door_j });
						continue;
					}
					// 사방에 이미 방문한 빈 공간이 있는 경우 큐에 삽입
					for (const pair<int, int>& door_p : xy) {
						int door_next_i = door_i + door_p.first;
						int door_next_j = door_j + door_p.second;

						if (able(door_next_i, door_next_j) && visited[door_next_i][door_next_j]) {
							q.push({ door_i,door_j });
							visited[door_i][door_j] = true;
							break;
						}
					}
				}
			}
		}

		// 외곽의 키에 대한 처리
		for (char key : start_keys) {
			char open_able_door = toupper(key);

			// 연관된 대문자 문을 개방
			for (const pair<int, int>& door_position : doors[open_able_door]) {
				int door_i = door_position.first;
				int door_j = door_position.second;
				arr[door_i][door_j] = '.';

				// 외곽에 있는 문의 경우
				if (door_i == 0 || door_i == n - 1 || door_j == 0 || door_j == m - 1) {
					q.push({ door_i, door_j });
					continue;
				}
				// 사방에 이미 방문한 빈 공간이 있는 경우 큐에 삽입
				for (const pair<int, int>& door_p : xy) {
					int door_next_i = door_i + door_p.first;
					int door_next_j = door_j + door_p.second;

					if (able(door_next_i, door_next_j) && visited[door_next_i][door_next_j]) {
						q.push({ door_i,door_j });
						visited[door_i][door_j] = true;
						break;
					}
				}
			}
		}

		// bfs
		while (!q.empty()) {
			int i = q.front().first;
			int j = q.front().second;
			q.pop();

			// 상하좌우 탐색
			for (const pair<int, int>& p : xy) {
				int next_i = i + p.first;
				int next_j = j + p.second;

				// 이동 가능한 공간인 경우
				if (able(next_i, next_j) && !visited[next_i][next_j] && able_block(arr[next_i][next_j])) {
					q.push({ next_i, next_j });
					visited[next_i][next_j] = true;

					// 문서가 있는 공간인 경우
					if (arr[next_i][next_j] == '$') {
						result++;
						arr[next_i][next_j] = '.';
					}
					// 소문자 열쇠인 경우
					else {
						char open_able_door = toupper(arr[next_i][next_j]);

						// 연관된 대문자 문을 개방
						for (const pair<int, int>& door_position : doors[open_able_door]) {
							int door_i = door_position.first;
							int door_j = door_position.second;
							arr[door_i][door_j] = '.';

							// 외곽에 있는 문의 경우
							if (door_i == 0 || door_i == n - 1 || door_j == 0 || door_j == m - 1) {
								q.push({ door_i, door_j });
								continue;
							}
							// 사방에 이미 방문한 빈 공간이 있는 경우 큐에 삽입
							for (const pair<int, int>& door_p : xy) {
								int door_next_i = door_i + door_p.first;
								int door_next_j = door_j + door_p.second;

								if (able(door_next_i, door_next_j) && visited[door_next_i][door_next_j]) {
									q.push({ door_i,door_j });
									visited[door_i][door_j] = true;
									break;
								}
							}
						}
					}
				}
			}
		}

		cout << result << "\n";
	}

	return 0;
}