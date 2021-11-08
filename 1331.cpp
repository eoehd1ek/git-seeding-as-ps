#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<pair<int, int>> xy{
	{1, 2},
	{1, -2},
	{-1, 2},
	{-1, -2},
	{2, 1},
	{2, -1},
	{-2, 1},
	{-2, -1}
};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	char first_c, current_c, c;
	int first_n, current_n, n;
	bool is_stable = true;
	map<string, bool> visited;

	cin >> current_c >> current_n;
	first_c = current_c;
	first_n = current_n;
	string key(2, ' ');
	key[0] = current_c;
	key[1] = (char)(current_n + '0');
	visited[key] = true;

	for (int i = 1; i < 36; i++) {
		cin >> c >> n;

		// 이동 가능 경로 체크
		bool is_able = false;
		for (int k = 0; k < xy.size(); k++) {
			char next_c = current_c + xy[k].first;
			int next_n = current_n + xy[k].second;

			if (next_c == c && next_n == n) {
				is_able = true;
				break;
			}
		}

		if (!is_able) {
			is_stable = false;
			break;
		}
		else {	// 중복 방문 체크
			key[0] = c;
			key[1] = (char)(n + '0');
			if (visited[key] == true) {	// 중복 발견
				is_stable = false;
				break;
			}
			else {
				visited[key] = true;
			}
		}

		current_c = c;
		current_n = n;
	}

	// 마지막에서 처음으로 갈 수 있는지
	if (is_stable) {
		bool is_able = false;
		for (int k = 0; k < xy.size(); k++) {
			char next_c = current_c + xy[k].first;
			int next_n = current_n + xy[k].second;

			if (next_c == first_c && next_n == first_n) {
				is_able = true;
				break;
			}
		}

		if (!is_able) {
			is_stable = false;
		}
	}

	if (is_stable) {
		cout << "Valid";
	}
	else {
		cout << "Invalid";
	}

	return 0;
}