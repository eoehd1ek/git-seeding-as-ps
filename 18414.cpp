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


	int x, l, r;
	cin >> x >> l >> r;

	int result = 0;
	int diff = INF;
	for (int i = l; i <= r; i++) {
		if (diff > abs(x - i)) {
			diff = abs(x - i);
			result = i;
		}
	}

	cout << result;

	return 0;
}