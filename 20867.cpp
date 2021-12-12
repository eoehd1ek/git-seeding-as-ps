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


	// r 가만히
	// l 걸어서 오르기

	// 서 있는 속도 s
	// 걸어 올라가는 속도 g
	int m, s, g;
	cin >> m >> s >> g;

	// 사람 빠지는 속도
	double a, b;
	cin >> a >> b;

	// 사람 수
	int l, r;
	cin >> l >> r;

	double l_result = (l / a) + ((double)m / g);
	double r_result = (r / b) + ((double)m / s);

	if (l_result < r_result) {
		cout << "friskus";
	}
	else {
		cout << "latmask";
	}

	return 0;
}