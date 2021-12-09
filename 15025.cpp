#define	_CRT_SECURE_NO_WARNINGS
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


	int a, b;
	cin >> a >> b;

	if (a == 0 && b == 0) {
		cout << "Not a moose";
	}
	else if (a == b) {
		cout << "Even " << a * 2;
	}
	else {
		cout << "Odd " << max(a, b) * 2;
	}

	return 0;
}