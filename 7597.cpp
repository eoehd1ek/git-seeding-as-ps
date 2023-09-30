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
		string s;
		cin >> s;
		if (s == "#")break;

		vector<int> win(129);
		vector<int> score(129);
		for (char c : s) {
			score[c] += 1;
			if (score['A'] >= 4 && score['A'] - score['B'] >= 2) {
				win['A'] += 1;
				score = vector<int>(129);
			}
			else if (score['B'] >= 4 && score['B'] - score['A'] >= 2) {
				win['B'] += 1;
				score = vector<int>(129);
			}
		}
		cout << "A " << win['A'] << " B " << win['B'] << "\n";
	}

	return 0;
}