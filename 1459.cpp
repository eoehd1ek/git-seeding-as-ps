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


	ll x, y, w, s;
	cin >> x >> y >> w >> s;

	ll result = LLONG_MAX;

	// 모두 가로, 세로로 이동한 경우
	result = min(result, (x + y) * w);

	// 최대한 대각선으로 가는 경우
	if ((x + y) % 2) {
		// 합이 홀수
		result = min(result, (max(x, y) - 1) * s + w);
	}
	else {
		// 합이 짝수
		result = min(result, max(x, y) * s);
	}

	// 최소만큼 대각선으로 가고 나머진 가로,세로로 가는 경우
	result = min(result, (min(x, y) * s) + (abs(x - y) * w));

	cout << result;

	return 0;
}