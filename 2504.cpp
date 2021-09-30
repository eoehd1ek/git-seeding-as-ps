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
	cin >> s;

	bool is_wrong = false;
	stack<int> st;

	for (char c : s) {
		if (c == ')') {
			if (st.empty()) {	// 오류 사항 (여는 기호 발견 실패)
				is_wrong = true;
				break;
			}
			int top = st.top();
			st.pop();

			if (top == -((int)'(')) {
				st.push(2);
			}
			else if (top == -((int)'[')) {
				is_wrong = true;
				break;
			}
			else {	// 숫자인 경우	ex) (2) 
				int tmp = top;

				while (true) {
					if (st.empty()) {	// 오류 사항 (여는 기호 발견 실패)
						is_wrong = true;
						break;
					}

					int inner_top = st.top();
					st.pop();

					if (inner_top == -((int)'(')) {
						st.push(tmp * 2);
						break;
					}
					else if (inner_top == -((int)'[')) {
						is_wrong = true;
						break;
					}
					else {
						tmp += inner_top;
					}
				}
			}
		}
		else if (c == ']') {
			if (st.empty()) {	// 오류 사항 (여는 기호 발견 실패)
				is_wrong = true;
				break;
			}
			int top = st.top();
			st.pop();

			if (top == -((int)'(')) {
				is_wrong = true;
				break; 
			}
			else if (top == -((int)'[')) {
				st.push(3);
			}
			else {	// 숫자인 경우	ex) [2]
				int tmp = top;

				while (true) {
					if (st.empty()) {	// 오류 사항 (여는 기호 발견 실패)
						is_wrong = true;
						break;
					}

					int inner_top = st.top();
					st.pop();

					if (inner_top == -((int)'(')) {
						is_wrong = true;
						break;
					}
					else if (inner_top == -((int)'[')) {
						st.push(tmp * 3);
						break; 
					}
					else {
						tmp += inner_top;
					}
				}
			}
		}
		else {
			st.push(-((int)c));
		}
	}

	int result = 0;
	while (!st.empty()) {
		int top = st.top();
		st.pop();
		// 오류사항 (여는 기호 발견)
		if (top < 0) {
			is_wrong = true;
			break;
		}
		result += top;
	}

	if (is_wrong) {
		cout << 0;
	}
	else {
		cout << result;
	}

	return 0;
}