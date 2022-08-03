#define	_CRT_SECURE_NO_WARNINGS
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
		int front = 0;
		char a, b, c;
		cin >> a >> b >> c;

		front += (a - 'A') * (26 * 26);
		front += (b - 'A') * (26);
		front += (c - 'A');

		char tmp;
		cin >> tmp;

		int back;
		cin >> back;

		string result = "not nice";
		if (abs(front - back) <= 100) {
			result = "nice";
		}

		cout << result << "\n";
	}

	return 0;
}