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


	// p가 홈
	int p1, s1;
	cin >> p1 >> s1;

	// s가 홈
	int p2, s2;
	cin >> s2 >> p2;

	if (p1 + p2 == s1 + s2) {
		if (p2 == s1) {
			cout << "Penalty";
		}
		else if (p2 > s1) {
			cout << "Persepolis";
		}
		else {
			cout << "Esteghlal";
		}
	}
	else {
		if (p1 + p2 > s1 + s2) {
			cout << "Persepolis";
		}
		else {
			cout << "Esteghlal";
		}
	}

	return 0;
}