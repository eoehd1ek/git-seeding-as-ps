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


	int w, h;
	cin >> w >> h;

	double diagonal = sqrt(w * w + h * h);
	int rectangle = w + h;

	cout.fixed;
	cout.precision(7);
	cout << (rectangle - diagonal);

	return 0;
}