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

	stack<ll> st;
	for (char c : s) {
		if (isdigit(c)) {
			st.push(c - '0');
		}
		else {
			ll first = st.top();
			st.pop();
			ll second = st.top();
			st.pop();

			ll result = 0;
			if (c == '+') {
				result = first + second;
			}
			else if (c == '-') {
				result = second - first;
			}
			else if (c == '*') {
				result = first * second;
			}
			else if (c == '/') {
				result = second / first;
			}
			st.push(result);
		}
	}
	ll result = st.top();
	cout << result << "\n";

	return 0;
}