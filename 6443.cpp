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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string s;
		cin >> s;

		sort(s.begin(), s.end());
		set<string> st;
		cout << s << "\n";
		st.insert(s);
		while (next_permutation(s.begin(), s.end())) {
			if (st.find(s) != st.end())continue;
			cout << s << "\n";
			st.insert(s);
		}
	}

	return 0;
}