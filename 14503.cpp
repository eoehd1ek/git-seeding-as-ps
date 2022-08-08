#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<pair<int, int>> xy{ {-1, 0}, {0, 1}, {1, 0},	{0, -1} };
int arr[55][55];
bool visited[55][55];

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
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


	cin >> n >> m;

	int start_i, start_j, d;
	cin >> start_i >> start_j >> d;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}


	int result = 0;
	int i = start_i;
	int j = start_j;
	while (true) {
		if (!visited[i][j]) {
			visited[i][j] = true;
			result++;
		}

		bool is_move_able = false;
		for (int check_times = 1; check_times <= xy.size(); check_times++) {
			int direction_index = (d + 4 - check_times) % 4;
			int next_i = i + xy[direction_index].first;
			int next_j = j + xy[direction_index].second;

			if (able(next_i, next_j) && !visited[next_i][next_j] && arr[next_i][next_j] == 0) {
				is_move_able = true;
				i = next_i;
				j = next_j;
				d = direction_index;
				break;
			}
		}

		// 이동할 공간을 찾음
		if (is_move_able) {
			continue;
		}
		// 이동할 공간을 못 찾아 뒤로 이동
		else {
			int direction_index = (d + 4 - 2) % 4;
			int next_i = i + xy[direction_index].first;
			int next_j = j + xy[direction_index].second;

			if (able(next_i, next_j) && arr[next_i][next_j] == 0) {
				i = next_i;
				j = next_j;
			}
			else {
				// 뒤로 이동할 공간도 못찾으면 break;
				break;
			}
		}
	}

	cout << result << "\n";

	return 0;
}