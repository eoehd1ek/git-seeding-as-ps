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
	cin.ignore();
	while (tc-- > 0) {
		string s;
		getline(cin, s);

		int result = 0;
		for (char c : s) {
			if (c == 'I') {
				result += 1;
			}
			else if (c == 'V') {
				result += 5;
			}
			else if (c == 'X') {
				result += 10;
			}
			else if (c == 'L') {
				result += 50;
			}
			else if (c == 'C') {
				result += 100;
			}
			else if (c == 'D') {
				result += 500;
			}
			else if (c == 'M') {
				result += 1000;
			}
		}
		cout << result << "\n";
	}

	return 0;
}