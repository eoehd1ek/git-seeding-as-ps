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


	double a1, p1;
	cin >> a1 >> p1;
	double type1 = a1 / p1;

	double a2, p2;
	cin >> a2 >> p2;
	double type2 = (a2 * a2 * M_PI) / p2;

	if (type1 > type2) {
		cout << "Slice of pizza";
	}
	else {
		cout << "Whole pizza";
	}

	return 0;
}