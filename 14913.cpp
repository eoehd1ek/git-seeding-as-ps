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


	int a, d, k;
	cin >> a >> d >> k;

	int result = 1;
	for (int i = a; ; i += d) {
		if (i == k) break;
		result++;
		if (result > 2000000) break;
	}

	if (result > 2000000) {
		cout << "X";
	}
	else {
		cout << result;
	}

	return 0;
}