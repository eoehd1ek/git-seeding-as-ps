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


	const double MILE = 1609.344;
	const double GALLON = 3.785411784;

	// 갤런당 이동 양
	double x;
	cin >> x;

	// 1 갤런 간 갈 수 있는 거리(미터)
	double gallon_per_meter = MILE * x;
	double result = (100 * 1000) / gallon_per_meter * GALLON;

	cout << fixed;
	cout.precision(7);
	cout << result;

	return 0;
}