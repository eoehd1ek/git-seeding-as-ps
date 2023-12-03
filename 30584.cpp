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


	ll a, b;
	cin >> a >> b;
	if ((a + b) % 2 == 1) {
		cout << "Error" << "\n";
	}
	else {
		if (a == 0 && b == 0) {
			cout << 0 << "\n" << 0 << "\n" << 0 << "\n";
		}
		else if (a == 1 && b == 1) {
			cout << 0 << "\n" << 0 << "\n" << 1 << "\n";
		}
		else if (b == 0) {
			cout << a / 2 << "\n" << 0 << "\n" << 0 << "\n";
		}
		else if (a == 0) {
			cout << 0 << "\n" << b / 2 << "\n" << 0 << "\n";
		}
		else if (a == 1) {
			cout << 0 << "\n" << b / 2 << "\n" << 1 << "\n";
		}
		else if (b == 1) {
			cout << a / 2 << "\n" << 0 << "\n" << 1 << "\n";
		}
		else {
			cout << "Undefined" << "\n";
		}
	}

	return 0;
}