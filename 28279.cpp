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


	int n;
	cin >> n;
	deque<int> q;
	for (int i = 0; i < n; ++i) {
		int cmd;
		cin >> cmd;
		if (cmd == 1) {
			int x;
			cin >> x;
			q.push_front(x);
		}
		else if (cmd == 2) {
			int x;
			cin >> x;
			q.push_back(x);
		}
		else if (cmd == 3) {
			int result = -1;
			if (!q.empty()) {
				result = q.front();
				q.pop_front();
			}
			cout << result << "\n";
		}
		else if (cmd == 4) {
			int result = -1;
			if (!q.empty()) {
				result = q.back();
				q.pop_back();
			}
			cout << result << "\n";
		}
		else if (cmd == 5) {
			int result = q.size();
			cout << result << "\n";
		}
		else if (cmd == 6) {
			int result = q.empty();
			cout << result << "\n";
		}
		else if (cmd == 7) {
			int result = -1;
			if (!q.empty()) {
				result = q.front();
			}
			cout << result << "\n";
		}
		else if (cmd == 8) {
			int result = -1;
			if (!q.empty()) {
				result = q.back();
			}
			cout << result << "\n";
		}
	}

	return 0;
}