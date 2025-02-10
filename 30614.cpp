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
	string s;
	cin >> s;
	stack<char> st;
	int result = 1;
	for (char c : s) {
		if (islower(c)) {
			st.push(c);
		}
		else {
			if (st.empty()) {
				result = 0;
				break;
			}
			char top = st.top();
			if (top != tolower(c)) {
				result = 0;
				break;
			}
			st.pop();
		}
	}
	if (!st.empty()) {
		result = 0;
	}
	cout << result << "\n";

	return 0;
}