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


	int b;
	cin >> b;

	int kPa = 5 * b - 400;
	cout << kPa << "\n";

	if (kPa < 100) {
		cout << 1;
	}
	else if (kPa > 100) {
		cout << -1;
	}
	else {
		cout << 0;
	}

	return 0;
}