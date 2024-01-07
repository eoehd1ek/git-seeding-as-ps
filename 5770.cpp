#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	while (true) {
		int players, tiles;
		cin >> players >> tiles;
		if (!players && !tiles) break;

		vector<bool> is_trap(tiles + 1);
		for (int i = 0; i < 3; ++i) {
			int x;
			cin >> x;
			is_trap[x] = true;
		}

		// zero-base
		int current_player = 0;
		vector<int> position(players);
		vector<bool> is_stop(players);
		int result = -1;
		int m;
		cin >> m;
		for (int i = 0; i < m; ++i) {
			if (is_stop[current_player]) {
				is_stop[current_player] = false;
				current_player = (current_player + 1) % players;
				i -= 1;
				continue;
			}

			int a, b;
			cin >> a >> b;
			int move = a + b;
			position[current_player] += move;
			if (position[current_player] <= tiles && is_trap[position[current_player]]) {
				is_stop[current_player] = true;
			}
			if (position[current_player] > tiles && result == -1) {
				result = current_player + 1;
			}
			current_player = (current_player + 1) % players;
		}
		cout << result << "\n";
	}

	return 0;
}