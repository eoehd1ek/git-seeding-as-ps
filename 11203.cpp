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

	int result = (1 << (n + 1)) - 1;
	int depth = 0;
	if (!s.empty()) {
		if (s[0] == 'L') {
			depth = 1;
		}
		else if (s[0] == 'R') {
			depth = 2;
		}
		result -= depth;
	}
	for (int i = 1; i < s.size(); ++i) {
		char c = s[i];
		char prev = s[i - 1];
		if (prev == 'L') {
			if (c == 'L') {
				depth = depth * 2;
			}
			else if (c == 'R') {
				depth = depth * 2 + 1;
			}
		}
		else if (prev == 'R') {
			if (c == 'L') {
				depth = depth * 2 - 1;
			}
			else if (c == 'R') {
				depth = depth * 2;
			}
		}
		result -= depth;
	}
	cout << result << "\n";

	return 0;
}