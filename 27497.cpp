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
	stack<int> st;
	deque<char> q;
	for (int i = 0; i < n; ++i) {
		int cmd;
		cin >> cmd;
		if (cmd == 1) {
			char c;
			cin >> c;
			q.push_back(c);
			st.push(1);
		}
		else if (cmd == 2) {
			char c;
			cin >> c;
			q.push_front(c);
			st.push(2);
		}
		else if (cmd == 3) {
			if (st.empty()) continue;
			int top = st.top();
			st.pop();
			if (top == 1) {
				q.pop_back();
			}
			if (top == 2) {
				q.pop_front();
			}
		}
	}
	if (q.empty()) {
		cout << 0;
	}
	for (char c : q) {
		cout << c;
	}
	cout << "\n";

	return 0;
}