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


	while (true) {
		int a, b;
		char cmd;
		cin >> a >> cmd >> b;

		if (a == 0 && b == 0 && cmd == 'W') break;

		// 출금
		if (cmd == 'W') {
			int result = a - b;
			if (result < -200) {
				cout << "Not allowed\n";
				continue;
			}
			cout << result << "\n";
		}
		// 입금
		else {
			int result = a + b;
			cout << result << "\n";
		}
	}

	return 0;
}