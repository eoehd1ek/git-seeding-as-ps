#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int combination(int n, int r) {
	if (n == r || r == 0) {
		return 1;
	}
	return combination(n - 1, r - 1) + combination(n - 1, r);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	cin >> n;

	if (n < 4) {
		cout << 0;
	}
	else {
		cout << combination(n - 1, 3);
	}

	return 0;
}