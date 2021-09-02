#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int n, m;
vector<string> s(3);				// 보드판
vector<pair<int, int>> path;		// 경로 저장 변수
vector<char> item;					// 등장한 판들
bool visited[3][3];
bool is_can;
vector<pair<int, int>> xy{
	{-1, 0},
	{0, 1},
	{1, 0},
	{0, -1}
};

int calc() {
	if (item.size() % 2 == 0) return 0;

	bool is_plus = true;
	int result = 0;

	for (char c : item) {
		if (c == '+') {
			is_plus = true;
		}
		else if (c == '-') {
			is_plus = false;
		}
		else {	// 숫자
			if (is_plus) {
				result += c - '0';
			}
			else {
				result -= c - '0';
			}
		}
	}

	return result;
}

bool able(int i, int j) {
	if (i < 0 || i >= s.size() || j < 0 || j >= s.size() || visited[i][j]) {
		return false;
	}
	return true;
}

bool dfs(int i, int j, int depth) {
	visited[i][j] = true;
	path.push_back({ i, j });
	item.push_back({ s[i][j] });
	if (depth == (m * 2 - 1) && calc() == n) {
		is_can = true;
		return true;
	}

	for (int k = 0; k < xy.size(); k++) {
		int next_i = i + xy[k].first;
		int next_j = j + xy[k].second;
		if (able(next_i, next_j) && depth + 1 <= (m * 2 - 1)) {
			if (dfs(next_i, next_j, depth + 1)) return true;
		}
	}

	visited[i][j] = false;
	path.pop_back();
	item.pop_back();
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


	cin >> n >> m;
	for (int i = 0; i < s.size(); i++) {
		cin >> s[i];
	}

	is_can = false;
	for (int i = 0; i < s.size(); i++) {
		for (int j = 0; j < s.size(); j++) {
			if ((i + j) % 2 == 0) {
				path = vector<pair<int, int>>();
				item = vector<char>();
				memset(visited, false, sizeof(visited));
				dfs(i, j, 1);
				if (is_can) break;
			}
		}
		if (is_can) break;
	}

	if (is_can) {
		cout << "1\n";
		for (int i = 0; i < path.size(); i++) {
			cout << path[i].first << " " << path[i].second << "\n";
		}
	}
	else {
		cout << "0\n";
	}

	return 0;
}