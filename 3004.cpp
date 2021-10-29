#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	int n;
	cin >> n;

	int a, b;
	if (n % 2 == 1) {
		a = n / 2 + 1;
		b = n / 2;
	}
	else {
		a = b = n / 2;
	}

	cout << (a + 1) * (b + 1);

	return 0;
}