#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n;
int max_value;
int min_value;
vector<vector<char>> arr;

void init() {
	arr = vector<vector<char>>(n + 1, vector<char>(n + 1));
	max_value = INT_MIN;
	min_value = INT_MAX;
}

bool is_end_position(const pair<int, int>& p) {
	if (p.first == n && p.second == n) {
		return true;
	}
	return false;
}

bool is_moveable(int i) {
	if (i <= n) {
		return true;
	}
	return false;
}

int calc(int a, char op, int b) {
	switch (op) {
	case '+':
		return a + b;
		break;
	case '-':
		return a - b;
		break;
	case '*':
		return a * b;
		break;
	}
}

int char_to_int(char c) {
	return c - '0';
}

void bfs() {
	queue<pair<pair<int, int>, int>> q;
	q.push({ {1,1}, char_to_int(arr[1][1]) });
	while (!q.empty()) {
		pair<int, int> position = q.front().first;
		int i = position.first;
		int j = position.second;
		int value = q.front().second;
		q.pop();

		if (is_end_position(position)) {
			max_value = max(max_value, value);
			min_value = min(min_value, value);
			continue;
		}

		if (is_moveable(i + 1)) {
			if (is_moveable(i + 2)) {
				int next_value = calc(value, arr[i + 1][j], char_to_int(arr[i + 2][j]));
				q.push({ {i + 2, j}, next_value });
			}
			if (is_moveable(j + 1)) {
				int next_value = calc(value, arr[i + 1][j], char_to_int(arr[i + 1][j + 1]));
				q.push({ {i + 1, j + 1 }, next_value });
			}
		}
		if (is_moveable(j + 1)) {
			if (is_moveable(i + 1)) {
				int next_value = calc(value, arr[i][j + 1], char_to_int(arr[i + 1][j + 1]));
				q.push({ {i + 1, j + 1}, next_value });
			}
			if (is_moveable(j + 2)) {
				int next_value = calc(value, arr[i][j + 1], char_to_int(arr[i][j + 2]));
				q.push({ {i, j + 2}, next_value });
			}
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


	cin >> n;
	init();
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cin >> arr[i][j];
		}
	}

	bfs();
	cout << max_value << " " << min_value << "\n";

	return 0;
}