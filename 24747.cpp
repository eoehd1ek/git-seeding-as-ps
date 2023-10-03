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
	for (int i = 0; i < 7; ++i) {
		string x;
		cin >> x;
		string result;
		for (int i = 0; i < s.size(); ++i) {
			char add = 'X';
			if (s[i] == x[i]) {
				add = 'G';
			}
			else if (s.find(x[i]) != s.npos) {
				add = 'Y';
			}
			result += add;
		}

		if (result == string(s.size(), 'G')) {
			result = "WINNER";
			cout << result << "\n";
			break;
		}
		else if (i == 6) {
			result = "LOSER";
			cout << result << "\n";
			break;
		}
		cout << result << "\n";
	}

	return 0;
}