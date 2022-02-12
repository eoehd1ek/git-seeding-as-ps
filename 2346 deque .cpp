#define	_CRT_SECURE_NO_WARNINGS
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


	int n;
	cin >> n;

	vector<int> result;
	// <이동횟수, index>
	deque<pair<int, int>> deck(n);
	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;
		deck[i] = { num, i + 1 };
	}

	while (!deck.empty()) {
		int move = deck.front().first;
		int index = deck.front().second;
		deck.pop_front();

		result.push_back(index);

		// +, pop front()시 이미 1번 앞으로 당겨졌기 때문
		if (move > 0) {
			for (int i = 1; i < move; i++) {
				deck.push_back(deck.front());
				deck.pop_front();
			}
		}
		// -
		else {
			move *= -1;
			for (int i = 0; i < move; i++) {
				deck.push_front(deck.back());
				deck.pop_back();
			}
		}
	}

	for (int i : result) {
		cout << i << " ";
	}

	return 0;
}