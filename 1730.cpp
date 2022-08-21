#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<vector<char>> arr;
map<char, pair<int, int>> xy{ {'D', {1, 0}}, {'U', {-1, 0}}, {'L', {0, -1}}, {'R', {0, 1}} };
map<char, char> convert_char{ {'D', '|'}, {'U', '|'}, {'R', '-'}, {'L', '-' } };

void init(int size) {
	arr = vector<vector<char>>(size, vector<char>(size, '.'));
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

void print_result(int size) {
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			cout << arr[i][j];
		}
		cout << "\n";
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

	init(n);

	string s;
	cin >> s;

	int i = 0;
	int j = 0;
	for (char c : s) {
		const pair<int, int>& p = xy[c];
		int next_i = i + p.first;
		int next_j = j + p.second;

		if (able(next_i, next_j)) {
			char next = convert_char[c];

			// 이동 전 위치
			if (arr[i][j] == '.') {
				arr[i][j] = next;
			}
			else if (arr[i][j] != next) {
				arr[i][j] = '+';
			}

			// 이동 후 위치
			if (arr[next_i][next_j] == '.') {
				arr[next_i][next_j] = next;
			}
			else if (arr[next_i][next_j] != next) {
				arr[next_i][next_j] = '+';
			}

			i = next_i;
			j = next_j;
		}
	}

	print_result(n);

	return 0;
}