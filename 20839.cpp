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


	int x, y, z;
	cin >> x >> y >> z;

	int a, b, c;
	cin >> a >> b >> c;

	if (a >= x && b >= y && c >= z) {
		cout << "A";
	}
	else if (a * 2 >= x && b >= y && c >= z) {
		cout << "B";
	}
	else if (b >= y && c >= z) {
		cout << "C";
	}
	else if (b * 2 >= y && c * 2 >= z) {
		cout << "D";
	}
	else {
		cout << "E";
	}

	return 0;
}