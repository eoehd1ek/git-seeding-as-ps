#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


double get_distance(pair<double, double>a, pair<double, double>b) {
	return sqrt(pow(a.first - b.first, 2) + pow(a.second - b.second, 2));
}

int get_score(double r) {
	if (r <= 3) {
		return 100;
	}
	else if (r <= 6) {
		return 80;
	}
	else if (r <= 9) {
		return 60;
	}
	else if (r <= 12) {
		return 40;
	}
	else if (r <= 15) {
		return 20;
	}
	return 0;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int player_score = 0;
		for (int i = 0; i < 3; i++) {
			double a, b;
			cin >> a >> b;
			double r = get_distance({ 0,0 }, { a,b });
			player_score += get_score(r);
		}

		int enemy_score = 0;
		for (int i = 0; i < 3; i++) {
			double a, b;
			cin >> a >> b;
			double r = get_distance({ 0,0 }, { a,b });
			enemy_score += get_score(r);
		}

		cout << "SCORE: " << player_score << " to " << enemy_score << ", ";
		if (player_score > enemy_score) {
			cout << "PLAYER 1 WINS.";
		}
		else if (player_score < enemy_score) {
			cout << "PLAYER 2 WINS.";
		}
		else {
			cout << "TIE.";
		}
		cout << "\n";
	}

	return 0;
}