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


	int n, m;
	cin >> n >> m;
	string s;
	cin >> s;
	int current = 0;
	int result = m;
	for (int i = 0; i < n; ++i) {
		if (result == 0) break;

		if (s[i] == 'L') {
			if (current == 1) {
				result -= 1;
			}
			else {
				current = !current;
			}
		}
		else {
			if (current == 0) {
				result -= 1;
			}
			else {
				current = !current;
			}
		}
	}
	cout << result << "\n";

	return 0;
}