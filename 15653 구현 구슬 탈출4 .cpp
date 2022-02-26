#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int MOVE_LIMIT = 10;
const int FAIL_CASE = -100;
const int ESCAPE_CASE = -777;
const pair<int, int> HOLE_IN = { -10, -10 };
const pair<int, int> ZERO_ZERO = { 0,0 };

// 구슬의 위치
struct Status {
	int depth;
	pair<int, int> red;
	pair<int, int> blue;
};

// 구슬의 좌표 저장
struct Pos {
	pair<int, int> red;
	pair<int, int> blue;

	bool operator <(const Pos& rhs) const {
		if (red == rhs.red) {
			return blue < rhs.blue;
		}
		return red < rhs.red;
	}
};

int n, m;
vector<vector<char>> arr;
queue<Status> q;
pair<int, int> hole;
set<Pos> visited;

void init(int n, int m) {
	arr = vector<vector<char>>(n, vector<char>(m));
	q = queue<Status>();
	hole = { 0,0 };
	visited = set<Pos>();
}

// 고려할 것
// 0. 먼저 이동할 구슬 정하기
// 1. 파란 구슬의 탈출 시 실패
// 2. 구슬 중첩이 되지 않도록 함
// 3. 이동 전과 후 위치가 같으면 이동하지 않음.


// * up
pair<int, int> move_up(const pair<int, int>& target, const pair<int, int>& other) {
	int i;
	for (i = -1; ; i--) {
		pair<int, int> move = { target.first + i, target.second };
		// 구멍 탈출 체크
		if (move == hole) return HOLE_IN;

		// 벽 충돌 체크
		if (arr[move.first][move.second] == '#') break;

		// 구슬 충돌 체크
		if (move == other) break;
	}

	i += 1;
	return { target.first + i, target.second };
}

Status up(const Status& current) {
	pair<int, int> moved_red;
	pair<int, int> moved_blue;

	// 레드의 i가 위쪽이라 레드 먼저 이동
	if (current.red.first < current.blue.first) {
		moved_red = move_up(current.red, ZERO_ZERO);
		moved_blue = move_up(current.blue, moved_red);
	}
	// 블루의 i가 위쪽이라 블루 먼저 이동
	else {
		moved_blue = move_up(current.blue, ZERO_ZERO);
		moved_red = move_up(current.red, moved_blue);
	}

	// 파란 구슬이 탈출
	if (moved_blue == HOLE_IN) return { FAIL_CASE, ZERO_ZERO ,ZERO_ZERO };

	// 구슬이 움직이지 않음
	if (current.red == moved_red && current.blue == moved_blue) return { FAIL_CASE, ZERO_ZERO ,ZERO_ZERO };

	// 빨간 구슬만 탈출
	if (moved_red == HOLE_IN) return { ESCAPE_CASE, ZERO_ZERO, ZERO_ZERO };

	// 잘 이동함
	return { current.depth + 1, moved_red, moved_blue };
}

//* down
pair<int, int> move_down(const pair<int, int>& target, const pair<int, int>& other) {
	int i;
	for (i = 1; ; i++) {
		pair<int, int> move = { target.first + i, target.second };
		// 구멍 탈출 체크
		if (move == hole) return HOLE_IN;

		// 벽 충돌 체크
		if (arr[move.first][move.second] == '#') break;

		// 구슬 충돌 체크
		if (move == other) break;
	}

	i -= 1;
	return { target.first + i, target.second };
}

Status down(const Status& current) {
	pair<int, int> moved_red;
	pair<int, int> moved_blue;

	// 레드의 i가 아래쪽이라 레드 먼저 이동
	if (current.red.first > current.blue.first) {
		moved_red = move_down(current.red, ZERO_ZERO);
		moved_blue = move_down(current.blue, moved_red);
	}
	// 블루의 i가 아래쪽이라 블루 먼저 이동
	else {
		moved_blue = move_down(current.blue, ZERO_ZERO);
		moved_red = move_down(current.red, moved_blue);
	}

	// 파란 구슬이 탈출
	if (moved_blue == HOLE_IN) return { FAIL_CASE, ZERO_ZERO ,ZERO_ZERO };

	// 구슬이 움직이지 않음
	if (current.red == moved_red && current.blue == moved_blue) return { FAIL_CASE, ZERO_ZERO ,ZERO_ZERO };

	// 빨간 구슬만 탈출
	if (moved_red == HOLE_IN) return { ESCAPE_CASE, ZERO_ZERO, ZERO_ZERO };

	// 잘 이동함
	return { current.depth + 1, moved_red, moved_blue };
}

//* left
pair<int, int> move_left(const pair<int, int>& target, const pair<int, int>& other) {
	int j;
	for (j = -1; ; j--) {
		pair<int, int> move = { target.first, target.second + j };
		// 구멍 탈출 체크
		if (move == hole) return HOLE_IN;

		// 벽 충돌 체크
		if (arr[move.first][move.second] == '#') break;

		// 구슬 충돌 체크
		if (move == other) break;
	}

	j += 1;
	return { target.first , target.second + j };
}

Status left(const Status& current) {
	pair<int, int> moved_red;
	pair<int, int> moved_blue;

	// 레드의 j가 왼쪽이라 레드 먼저 이동
	if (current.red.second < current.blue.second) {
		moved_red = move_left(current.red, ZERO_ZERO);
		moved_blue = move_left(current.blue, moved_red);
	}
	// 블루의 j가 왼쪽이라 블루 먼저 이동
	else {
		moved_blue = move_left(current.blue, ZERO_ZERO);
		moved_red = move_left(current.red, moved_blue);
	}

	// 파란 구슬이 탈출
	if (moved_blue == HOLE_IN) return { FAIL_CASE, ZERO_ZERO ,ZERO_ZERO };

	// 구슬이 움직이지 않음
	if (current.red == moved_red && current.blue == moved_blue) return { FAIL_CASE, ZERO_ZERO ,ZERO_ZERO };

	// 빨간 구슬만 탈출
	if (moved_red == HOLE_IN) return { ESCAPE_CASE, ZERO_ZERO, ZERO_ZERO };

	// 잘 이동함
	return { current.depth + 1, moved_red, moved_blue };
}

//* right
pair<int, int> move_right(const pair<int, int>& target, const pair<int, int>& other) {
	int j;
	for (j = 1; ; j++) {
		pair<int, int> move = { target.first, target.second + j };
		// 구멍 탈출 체크
		if (move == hole) return HOLE_IN;

		// 벽 충돌 체크
		if (arr[move.first][move.second] == '#') break;

		// 구슬 충돌 체크
		if (move == other) break;
	}

	j -= 1;
	return { target.first , target.second + j };
}

Status right(const Status& current) {
	pair<int, int> moved_red;
	pair<int, int> moved_blue;

	// 레드의 j가 오른쪽이라 레드 먼저 이동
	if (current.red.second > current.blue.second) {
		moved_red = move_right(current.red, ZERO_ZERO);
		moved_blue = move_right(current.blue, moved_red);
	}
	// 블루의 j가 오른쪽이라 블루 먼저 이동
	else {
		moved_blue = move_right(current.blue, ZERO_ZERO);
		moved_red = move_right(current.red, moved_blue);
	}

	// 파란 구슬이 탈출
	if (moved_blue == HOLE_IN) return { FAIL_CASE, ZERO_ZERO ,ZERO_ZERO };

	// 구슬이 움직이지 않음
	if (current.red == moved_red && current.blue == moved_blue) return { FAIL_CASE, ZERO_ZERO ,ZERO_ZERO };

	// 빨간 구슬만 탈출
	if (moved_red == HOLE_IN) return { ESCAPE_CASE, ZERO_ZERO, ZERO_ZERO };

	// 잘 이동함
	return { current.depth + 1, moved_red, moved_blue };
}

int bfs() {
	while (!q.empty()) {
		Status current = q.front();
		q.pop();

		// if (current.depth > MOVE_LIMIT) continue;

		// 위로 이동
		Status up_result = up(current);
		if (up_result.depth == ESCAPE_CASE) return current.depth;
		else if (up_result.depth != FAIL_CASE) {
			Pos visited_check = { up_result.red, up_result.blue };
			if (visited.find(visited_check) == visited.end()) {
				q.push(up_result);
				visited.insert(visited_check);
			}
		}

		// 아래로 이동
		Status down_result = down(current);
		if (down_result.depth == ESCAPE_CASE) return current.depth;
		else if (down_result.depth != FAIL_CASE) {
			Pos visited_check = { down_result.red, down_result.blue };
			if (visited.find(visited_check) == visited.end()) {
				q.push(down_result);
				visited.insert(visited_check);
			}
		}

		// 왼쪽으로 이동
		Status left_result = left(current);
		if (left_result.depth == ESCAPE_CASE) return current.depth;
		else if (left_result.depth != FAIL_CASE) {
			Pos visited_check = { left_result.red, left_result.blue };
			if (visited.find(visited_check) == visited.end()) {
				q.push(left_result);
				visited.insert(visited_check);
			}
		}

		// 오른쪽으로 이동
		Status right_result = right(current);
		if (right_result.depth == ESCAPE_CASE) return current.depth;
		else if (right_result.depth != FAIL_CASE) {
			Pos visited_check = { right_result.red, right_result.blue };
			if (visited.find(visited_check) == visited.end()) {
				q.push(right_result);
				visited.insert(visited_check);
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


	cin >> n >> m;

	// 보드 배열 초기화
	init(n, m);
	Status initial_status;
	initial_status.depth = 1;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
			if (arr[i][j] == 'R') {
				initial_status.red = { i, j };
				arr[i][j] = '.';
			}
			else if (arr[i][j] == 'B') {
				initial_status.blue = { i, j };
				arr[i][j] = '.';
			}
			else if (arr[i][j] == 'O') {
				hole = { i, j };
				arr[i][j] = '.';
			}
		}
	}
	q.push(initial_status);
	visited.insert({ initial_status.red, initial_status.blue });
	int result = bfs();
	cout << result;

	return 0;
}