#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int BLOCK = 3;
int n;
vector<vector<char>> arr;
vector<pair<int, int>> teacher;

bool calc() {
	for (int k = 0; k < teacher.size(); k++) {
		int start_i = teacher[k].first;
		int start_j = teacher[k].second;

		for (int i = start_i - 1; i >= 0; i--) {	// 위
			if (arr[i][start_j] == 'B') break;
			if (arr[i][start_j] == 'S') return false;
		}
		for (int i = start_i + 1; i < n; i++) {		// 아래
			if (arr[i][start_j] == 'B') break;
			if (arr[i][start_j] == 'S') return false;
		}
		for (int j = start_j - 1; j >= 0; j--) {	// 왼쪽
			if (arr[start_i][j] == 'B') break;
			if (arr[start_i][j] == 'S') return false;
		}
		for (int j = start_j + 1; j < n; j++) {		// 오른쪽
			if (arr[start_i][j] == 'B') break;
			if (arr[start_i][j] == 'S') return false;
		}
	}
	return true;
}

bool dfs(int i, int j, int depth) {
	if (i * n + j == n * n) return false;
	if (depth == BLOCK) return calc();

	if (j == n) {
		j = 0;
		i += 1;
	}

	// 장애물 설치
	if (arr[i][j] == 'X') {
		arr[i][j] = 'B';
		if (dfs(i, j + 1, depth + 1)) return true;
		arr[i][j] = 'X';
	}
	if (dfs(i, j + 1, depth)) return true;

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
	arr = vector<vector<char>>(n, vector<char>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
			if (arr[i][j] == 'T') teacher.push_back({ i,j });
		}
	}

	bool result = dfs(0, 0, 0);
	if (result) cout << "YES";
	else cout << "NO";

	return 0;
}