#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int MOVE_LIMIT = 10;
const int STABLE_CASE = -39;
const int FAIL_CASE = -100;
const int ESCAPE_CASE = -777;
const pair<int, int> HOLE_IN = { -10, -10 };
const pair<int, int> ZERO_ZERO = { 0,0 };

// 구슬의 위치
struct Status {
	int state_code;
	int depth;
	pair<int, int> red;
	pair<int, int> blue;
	string record;
};

const Status RESULT_ESCAPE_FAIL = { FAIL_CASE, -1, ZERO_ZERO, ZERO_ZERO, "" };
int n, m;
vector<vector<char>> arr;
queue<Status> q;
pair<int, int> hole;

void init(int n, int m) {
	arr = vector<vector<char>>(n, vector<char>(m));
	q = queue<Status>();
	hole = { 0,0 };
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

	Status result = current;
	result.state_code = STABLE_CASE;
	result.red = moved_red;
	result.blue = moved_blue;
	result.record += "U";

	// 파란 구슬이 탈출
	if (moved_blue == HOLE_IN) {
		result.state_code = FAIL_CASE;
	}
	// 구슬이 움직이지 않음
	else if (current.red == moved_red && current.blue == moved_blue) {
		result.state_code = FAIL_CASE;
	}
	// 빨간 구슬만 탈출
	else if (moved_red == HOLE_IN) {
		result.state_code = ESCAPE_CASE;
	}
	// 잘 이동함
	else {
		result.depth += 1;
	}

	return result;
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

	Status result = current;
	result.state_code = STABLE_CASE;
	result.red = moved_red;
	result.blue = moved_blue;
	result.record += "D";

	// 파란 구슬이 탈출
	if (moved_blue == HOLE_IN) {
		result.state_code = FAIL_CASE;
	}
	// 구슬이 움직이지 않음
	else if (current.red == moved_red && current.blue == moved_blue) {
		result.state_code = FAIL_CASE;
	}
	// 빨간 구슬만 탈출
	else if (moved_red == HOLE_IN) {
		result.state_code = ESCAPE_CASE;
	}
	// 잘 이동함
	else {
		result.depth += 1;
	}

	return result;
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

	Status result = current;
	result.state_code = STABLE_CASE;
	result.red = moved_red;
	result.blue = moved_blue;
	result.record += "L";

	// 파란 구슬이 탈출
	if (moved_blue == HOLE_IN) {
		result.state_code = FAIL_CASE;
	}
	// 구슬이 움직이지 않음
	else if (current.red == moved_red && current.blue == moved_blue) {
		result.state_code = FAIL_CASE;
	}
	// 빨간 구슬만 탈출
	else if (moved_red == HOLE_IN) {
		result.state_code = ESCAPE_CASE;
	}
	// 잘 이동함
	else {
		result.depth += 1;
	}

	return result;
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

	Status result = current;
	result.state_code = STABLE_CASE;
	result.red = moved_red;
	result.blue = moved_blue;
	result.record += "R";

	// 파란 구슬이 탈출
	if (moved_blue == HOLE_IN) {
		result.state_code = FAIL_CASE;
	}
	// 구슬이 움직이지 않음
	else if (current.red == moved_red && current.blue == moved_blue) {
		result.state_code = FAIL_CASE;
	}
	// 빨간 구슬만 탈출
	else if (moved_red == HOLE_IN) {
		result.state_code = ESCAPE_CASE;
	}
	// 잘 이동함
	else {
		result.depth += 1;
	}

	return result;
}

Status bfs() {
	while (!q.empty()) {
		Status current = q.front();
		q.pop();

		// 10회 제한 초과
		if (current.depth > MOVE_LIMIT) continue;

		// 위로 이동
		Status up_result = up(current);
		if (up_result.state_code == ESCAPE_CASE) return up_result;
		else if (up_result.state_code != FAIL_CASE) q.push(up_result);

		// 아래로 이동
		Status down_result = down(current);
		if (down_result.state_code == ESCAPE_CASE) return down_result;
		else if (down_result.state_code != FAIL_CASE) q.push(down_result);

		// 왼쪽으로 이동
		Status left_result = left(current);
		if (left_result.state_code == ESCAPE_CASE) return left_result;
		else if (left_result.state_code != FAIL_CASE) q.push(left_result);

		// 오른쪽으로 이동
		Status right_result = right(current);
		if (right_result.state_code == ESCAPE_CASE) return right_result;
		else if (right_result.state_code != FAIL_CASE) q.push(right_result);
	}

	return RESULT_ESCAPE_FAIL;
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
	Status result = bfs();

	cout << result.depth << "\n";
	cout << result.record;

	return 0;
}