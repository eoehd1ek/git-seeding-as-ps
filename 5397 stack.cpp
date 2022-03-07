#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


void print_stack(stack<char>& st) {
	string s;
	while (!st.empty()) {
		s += st.top();
		st.pop();
	}
	reverse(s.begin(), s.end());
	cout << s << "\n";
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
	while (tc--) {
		stack<char> st, tmp;
		string s;
		cin >> s;
		
		for (char c : s) {
			if (c == '<') {		// <- 이동
				if (!st.empty()) {
					tmp.push(st.top());
					st.pop();
				}
			}
			else if (c == '>') {	// -> 이동
				if (!tmp.empty()) {
					st.push(tmp.top());
					tmp.pop();
				}
			}
			else if (c == '-') {	// 삭제
				if (!st.empty()) {
					st.pop();
				}
			}
			else {	// 삽입
				st.push(c);
			}
		}
		while (!tmp.empty()) {
			st.push(tmp.top());
			tmp.pop();
		}

		print_stack(st);
	}

	return 0;
}