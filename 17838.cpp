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

		int result = 1;
		if (s.size() != 7) {
			result = 0;
		}
		else if (s[0] != s[1] || s[2] != s[3] || s[0] != s[4] || s[2] != s[5] || s[2] != s[6] || s[0] == s[2]) {
			result = 0;
		}
		cout << result << "\n";
	}

	return 0;
}