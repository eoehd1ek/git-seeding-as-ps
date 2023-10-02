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


	set<char> st{ 'a','e','i','o','u','y' };
	while (true) {
		int n;
		cin >> n;
		if (!n) break;

		int result_cnt = 0;
		string result;
		for (int i = 0; i < n; ++i) {
			string s;
			cin >> s;

			int cnt = 0;
			for (int i = 0; i < s.size() - 1; ++i) {
				if (s[i] == s[i + 1] && st.find(s[i]) != st.end()) {
					cnt += 1;
				}
			}
			if (result_cnt <= cnt) {
				result = s;
				result_cnt = cnt;
			}
		}
		cout << result << "\n";
	}

	return 0;
}