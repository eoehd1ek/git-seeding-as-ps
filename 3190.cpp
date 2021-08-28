#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


const int SNAKE = 1;
const int APPLE = 9;
vector<vector<int>> arr;
int n, k, l;

pair<int, int> direc[] = {
	{0, 1},		// 0 오른쪽
	{1, 0},		// 1 아래
	{0, -1},	// 2 왼쪽
	{-1, 0}		// 3 위
};

void direction_changer(int& direction_num, char direction) {
	if (direction == 'L') {
		direction_num--;
		if (direction_num == -1) {
			direction_num = 3;
		}
	}
	else if (direction == 'D') {
		direction_num++;
		direction_num %= 4;
	}
}

bool is_collision(int i, int j) {
	if (i < 1 || i > n || j < 1 || j > n || arr[i][j] == SNAKE) {
		return true;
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


	cin >> n;
	arr= vector<vector<int>>(n + 1, vector<int>(n + 1, 0));
	
	// 사과 입력
	cin >> k;
	int a, b;
	for (int i = 0; i < k; i++) {
		cin >> a >> b;
		arr[a][b] = APPLE;
	}

	// 방향 이동 입력
	cin >> l;
	queue<pair<int, char>> control;
	char c;
	for (int i = 0; i < l; i++) {
		cin >> a >> c;
		control.push({ a, c });
	}

	// 구현
	deque<pair<int, int>> tail;
	tail.push_back({ 1,1 });
	arr[1][1] = SNAKE;

	int times = 0;
	int direction = 0;
	bool game_over = false;
	while (true) {
		int left_time = 0;
		char next_direction = 'N';
		if(!control.empty()) {
			left_time = control.front().first;
			next_direction = control.front().second;
			control.pop();
		}

		// Move
		while (true) {
			int next_i = tail.back().first + direc[direction].first;
			int next_j = tail.back().second + direc[direction].second;

			// 충돌 확인
			if (is_collision(next_i, next_j)) {
				game_over = true;
				break;
			}
			
			// 사과가 아닐 때 꼬리 삭제
			if (!(arr[next_i][next_j] == APPLE)) {
				int tail_i = tail.front().first;
				int tail_j = tail.front().second;
				tail.pop_front();
				arr[tail_i][tail_j] = 0;
			}

			arr[next_i][next_j] = SNAKE;
			tail.push_back({ next_i, next_j});

			times++;

			if (times == left_time) {
				break;
			}
		}

		if (game_over) {
			break;
		}
		
		direction_changer(direction, next_direction);
	}

	cout << times + 1;

	return 0;
}