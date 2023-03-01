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


	string first_team, second_team;
	getline(cin, first_team);
	getline(cin, second_team);

	int n;
	cin >> n;
	string s;
	cin >> s;

	vector<int> score(2);
	string winner;
	for (int i = 0; i < s.size(); ++i) {
		char c = s[i];

		if (c == 'H') {
			score[i % 2] += 1;
		}
		else if (c == 'D') {
			score[i % 2] += 2;
		}
		else if (c == 'O') {
			score[(i + 1) % 2] += 1;
		}

		if (score[0] >= 7) {
			winner = first_team;
			score[0] = 7;
			break;
		}
		else if (score[1] >= 7) {
			winner = second_team;
			score[1] = 7;
			break;
		}
	}

	cout << first_team << " " << score[0] << " " << second_team << " " << score[1] << ". ";
	if (!winner.empty()) {
		cout << winner << " has won.";
	}
	else {
		if (score[0] == score[1]) {
			cout << "All square.";
		}
		else if (score[0] > score[1]) {
			cout << first_team << " is winning.";
		}
		else if (score[0] < score[1]) {
			cout << second_team << " is winning.";
		}
	}
	cout << "\n";

	return 0;
}