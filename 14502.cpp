#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<int>> arr;
vector<vector<int>> copyMap;
deque<pair<int, int>> virus;
deque<pair<int, int>> copyVirus;
vector<pair<int, int>> wallPosition;
vector<pair<int, int>> xy{
	{1, 0},
	{-1, 0},
	{0, 1},
	{0, -1}
};

int get_safe_map() {
	int result = 0;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (copyMap[i][j] == 0) {
				result++;
			}
		}
	}
	return result;
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m || copyMap[i][j] != 0) {
		return false;
	}
	return true;
}

void bfs() {
	copyVirus.assign(virus.begin(), virus.end());	// 바이러스 큐 복사
	copyMap.assign(arr.begin(), arr.end());			// 탐색 배열 복사
	for (int i = 0; i < wallPosition.size(); i++) {	// 벽 세우기
		copyMap[wallPosition[i].first][wallPosition[i].second] = 1;
	}

	while (!copyVirus.empty()) {
		int i = copyVirus.front().first;
		int j = copyVirus.front().second;
		copyVirus.pop_front();

		for (int k = 0; k < xy.size(); k++) {
			int next_i = i + xy[k].first;
			int next_j = j + xy[k].second;

			if (able(next_i, next_j)) {
				copyMap[next_i][next_j] = 2;
				copyVirus.push_back({ next_i, next_j });
			}
		}
	}
}
/* 
 * 3 * 3 => 0 ~ 8
 * 0 => [0][0]
 * 1 => [0][1]
 * ...
 * 3 => [1][0]
 * 4 => [1][1]
 * 5 => [1][2]
 * 6 => [2][0]

*/
int bruteForse() {
	if (wallPosition.size() == 3) {
		bfs();
		return get_safe_map();
	}
	
	int result = 0;
	int start = 0;
	if (!wallPosition.empty()) {	// 비어있지 않다면 맨 뒤 요소 꺼내기
		start += wallPosition.back().first * m;
		start += wallPosition.back().second;
		start += 1;
	}

	int i, j, bfsResult;
	for (; start < n * m; start++) {
		i = start / m;
		j = start % m;
		if (arr[i][j] != 0) continue;	// 빈 칸이 아니라면 넘어가기
		
		wallPosition.push_back({ i, j });
		bfsResult = bruteForse();
		result = max(result, bfsResult);
		wallPosition.pop_back();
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
	arr = vector(n, vector<int>(m));

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
			if (arr[i][j] == 2) {
				virus.push_back({ i, j });
			}
		}
	}

	cout << bruteForse();

	return 0;
}