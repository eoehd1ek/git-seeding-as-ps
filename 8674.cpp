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


	ll a, b;
	cin >> a >> b;

	// 세로
	ll ver = a / 2;
	ll ver_min = a - ver;
	ll result_ver = abs(ver * b - ver_min * b);

	ll hor = b / 2;
	ll hor_min = b - hor;
	ll result_hor = abs(hor * a - hor_min * a);

	ll result = min(result_ver, result_hor);
	cout << result;

	return 0;
}