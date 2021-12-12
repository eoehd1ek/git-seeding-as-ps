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


	int n, q;
	cin >> n >> q;

	deque<int> back;
	deque<int> next;
	int current = -1;

	while (q-- > 0) {
		char cmd;
		cin >> cmd;

		if (cmd == 'B') {
			if (!back.empty()) {
				next.push_front(current);
				current = back.back();
				back.pop_back();
			}
		}
		else if (cmd == 'F') {
			if (!next.empty()) {
				back.push_back(current);
				current = next.front();
				next.pop_front();
			}
		}
		else if (cmd == 'A') {
			int page;
			cin >> page;

			if (current != -1) {
				back.push_back(current);
			}
			current = page;
			next.clear();
		}
		else if (cmd == 'C') {
			if (!back.empty()) {
				deque<int> ret{ back.front() };
				int prev = back.front();
				for (int i = 1; i < back.size(); i++) {
					if (prev != back[i]) {
						prev = back[i];
						ret.push_back(back[i]);
					}
				}
				back = ret;
			}
		}
	}

	cout << current << "\n";
	if (back.empty()) {
		cout << "-1\n";
	}
	else {
		while (!back.empty()) {
			cout << back.back() << " ";
			back.pop_back();
		}
		cout << "\n";
	}

	if (next.empty()) {
		cout << "-1\n";
	}
	else {
		while (!next.empty()) {
			cout << next.front() << " ";
			next.pop_front();
		}
		cout << "\n";
	}

	return 0;
}