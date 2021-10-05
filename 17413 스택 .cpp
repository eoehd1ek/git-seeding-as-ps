#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	string s;
	getline(cin, s);

	stack<char> st;
	bool is_tag = false;
	for (char c : s) {
		if (is_tag) {	// 태그인 경우 그대로 출력
			cout << c;
			if (c == '>') is_tag = false;
		}
		else {
			if (c == '<') {
				while (!st.empty()) {
					cout << st.top();
					st.pop();
				}
				is_tag = true;
				cout << c;
			}
			else if (c == ' ') {
				while (!st.empty()) {
					cout << st.top();
					st.pop();
				}
				cout << " ";
			}
			else {
				st.push(c);
			}
		}
	}

	while (!st.empty()) {
		cout << st.top();
		st.pop();
	}

	return 0;
}