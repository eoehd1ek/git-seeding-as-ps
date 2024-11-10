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
	set<string> st;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		st.insert(s);
	}

	int m;
	cin >> m;
	set<string> st2;
	int result = 0;
	for (int i = 1; i <= m; ++i) {
		string s;
		cin >> s;

		if (st.find(s) != st.end()) {
			st2.insert(s);
			if (st2.size() * 2 >= st.size()) {
				result = i;
				break;
			}
		}
	}
	cout << result << "\n";

	return 0;
}