#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool rank_compare(const pair<int, string>& a, const pair<int, string>& b) {
	if (a.first == b.first) return a.second < b.second;
	return a.first > b.first;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	cin >> n;
	string s, other;
	cin >> s >> other;
	vector<pair<int, string>> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].second >> arr[i].first;
	}

	// 승리
	vector<pair<int, string>> win_game = arr;
	for (int i = 0; i < n; ++i) {
		if (win_game[i].second == s) {
			win_game[i].first += 3;
		}
	}
	sort(win_game.begin(), win_game.end(), rank_compare);
	int win_game_result = -1;
	for (int i = 0; i < n; ++i) {
		if (win_game[i].second == s) win_game_result = i + 1;
	}
	cout << win_game_result << " ";

	// 비김
	vector<pair<int, string>> draw_game = arr;
	for (int i = 0; i < n; ++i) {
		if (draw_game[i].second == s || draw_game[i].second == other) {
			draw_game[i].first += 1;
		}
	}
	sort(draw_game.begin(), draw_game.end(), rank_compare);
	int draw_game_result = -1;
	for (int i = 0; i < n; ++i) {
		if (draw_game[i].second == s) draw_game_result = i + 1;
	}
	cout << draw_game_result << " ";

	// 패배
	vector<pair<int, string>> lose_game = arr;
	for (int i = 0; i < n; ++i) {
		if (lose_game[i].second == other) {
			lose_game[i].first += 3;
		}
	}
	sort(lose_game.begin(), lose_game.end(), rank_compare);
	int lose_game_result = -1;
	for (int i = 0; i < n; ++i) {
		if (lose_game[i].second == s) lose_game_result = i + 1;
	}
	cout << lose_game_result << "\n";

	return 0;
}