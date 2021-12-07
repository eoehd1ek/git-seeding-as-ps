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


	const int FREE_TIME_A = 30;
	const int FREE_TIME_B = 45;

	// a타입
	int a, x;
	cin >> a >> x;

	// b타입
	int b, y;
	cin >> b >> y;

	// 매일 사용 시간
	int t;
	cin >> t;

	int type_a = a;
	if (t - FREE_TIME_A > 0) {
		type_a += ((t - FREE_TIME_A) * x) * 21;
	}

	int type_b = b;
	if (t - FREE_TIME_B > 0) {
		type_b += ((t - FREE_TIME_B) * y) * 21;
	}

	cout << type_a << " " << type_b;

	return 0;
}