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


	string s;
	cin >> s;
	string result;
	bool flag = false;
	stack<char> st;
	for (char c : s) {
		if (c == '(') {
			flag = true;
		}
		else if (c == ')') {
			flag = false;
			while (!st.empty()) {
				result += st.top();
				st.pop();
			}
		}
		else {
			if (flag) {
				st.push(c);
			}
			else {
				result += c;
			}
		}
	}
	cout << result << "\n";

	return 0;
}