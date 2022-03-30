#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int CARD_SIZE = 5;

int dfs(const vector<int>& cards, int index, int depth, int sum) {
	if (depth == 3) {
		return sum % 10;
	}

	int max_value = 0;
	for (int i = index; i < CARD_SIZE; i++) {
		max_value = max(max_value, dfs(cards, i + 1, depth + 1, sum + cards[i]));
	}

	return max_value;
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

	vector<int> player_score(n);
	vector<int> cards(CARD_SIZE);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < CARD_SIZE; j++) {
			cin >> cards[j];
		}
		player_score[i] = dfs(cards, 0, 0, 0);
	}

	int result = 0;
	int max_value = player_score.front();
	for (int i = 1; i < n; i++) {
		if (max_value <= player_score[i]) {
			max_value = player_score[i];
			result = i;
		}
	}

	cout << result + 1 << "\n";;

	return 0;
}