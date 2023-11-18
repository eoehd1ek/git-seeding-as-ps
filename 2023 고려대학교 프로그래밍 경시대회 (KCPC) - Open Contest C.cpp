#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<pair<int, int>> xy{ {1, 0}, {-1, 0}, {0, 1}, {0, -1} };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) return false;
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


	cin >> n >> m;
	vector<vector<char>> first(n, vector<char>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> first[i][j];
		}
	}
	vector<vector<char>> second(n, vector<char>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> second[i][j];
		}
	}

	// 새로운 배열 만들기
	int color = 10;
	vector<vector<int>> arr(n, vector<int>(m));
	vector<vector<bool>> visited(n, vector<bool>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			if (visited[i][j]) continue;

			queue<pair<int, int>> q;
			q.push({ i, j });
			visited[i][j] = true;
			while (!q.empty()) {
				auto [current_i, current_j] = q.front();
				q.pop();
				arr[current_i][current_j] = color;

				for (const pair<int, int>& p : xy) {
					int next_i = current_i + p.first;
					int next_j = current_j + p.second;
					if (able(next_i, next_j) && !visited[next_i][next_j] && first[i][j] == first[next_i][next_j]) {
						q.push({ next_i, next_j });
						visited[next_i][next_j] = true;
					}
				}
			}
			color += 1;
		}
	}

	string result = "YES";
	map<int, char> mp;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			if (mp[arr[i][j]] == 0) {
				mp[arr[i][j]] = second[i][j];
			}
			else if (mp[arr[i][j]] != second[i][j]) {
				result = "NO";
				break;
			}
		}
	}
	cout << result << "\n";

	return 0;
}