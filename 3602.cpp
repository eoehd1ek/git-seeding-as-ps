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


	int a, b;
	cin >> a >> b;

	int result = 0;
	for (int i = 1; i <= 1000; i++) {
		if (i % 2 == 1) {
			int half = (i * i) / 2;
			if ((a < half || b < half + 1) && (a < half + 1 || b < half)) break;
		}
		else {
			int half = (i * i) / 2;
			if (a < half || b < half) break;
		}
		result = i;
	}

	if (result == 0) {
		cout << "Impossible";
	}
	else {
		cout << result;
	}
	cout << "\n";

	return 0;
}