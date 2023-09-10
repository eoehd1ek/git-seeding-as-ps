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


	char type;
	string s;
	cin >> type >> s;

	string result;
	if (type == 'E') {
		char prev = s[0];
		int cnt = 1;
		for (int i = 1; i < s.size(); ++i) {
			if (prev == s[i]) {
				cnt += 1;
			}
			else {
				result += prev;
				result += to_string(cnt);
				prev = s[i];
				cnt = 1;
			}
		}
		result += prev;
		result += to_string(cnt);
	}
	else {
		for (int i = 0; i < s.size(); i += 2) {
			for (int j = 0; j < s[i + 1] - '0'; ++j) {
				result += s[i];
			}
		}
	}
	cout << result << "\n";

	return 0;
}