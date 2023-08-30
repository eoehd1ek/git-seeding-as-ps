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
	string result = "YES";
	stack<int> st;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		if (s == "A") {
			st.push(1);
		}
		else {
			if (st.empty()) {
				result = "NO";
			}
			else {
				st.pop();
			}
		}
	}
	if (!st.empty()) {
		result = "NO";
	}
	cout << result << "\n";

	return 0;
}