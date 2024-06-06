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
		string result = string(1, s[0]);
		int i;
		for (i = 1; i < (int)s.size(); ++i) {
			if (result.back() > s[i]) break;
			result += s[i];
		}
		for (; i < (int)s.size(); ++i) {
			if (result.back() < s[i]) break;
			result += min(result.back(), s[i]);
		}
		result += string(s.size() - i, result.back());
		cout << result << "\n";
	}

	return 0;
}