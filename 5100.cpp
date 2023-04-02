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


	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;

		int joe = 0;
		int james = 0;
		int jean = 0;
		int jane = 0;
		int unknown = 0;
		for (int i = 0; i < n; ++i) {
			string s;
			cin >> s;
			if (s[0] == 'M' || s[0] == 'L') {
				joe += 1;
			}
			else if (s[0] == 'S') {
				james += 1;
			}
			else if (isalpha(s[0])) {
				unknown += 1;
			}
			else {
				int num = stoi(s);
				if (num >= 12) {
					jean += 1;
				}
				else if (num < 12) {
					jane += 1;
				}
			}
		}
		cout << joe << " " << jean << " " << jane << " " << james << " " << unknown << "\n";
	}

	return 0;
}