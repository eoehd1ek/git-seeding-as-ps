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


	int big, small;
	cin >> big >> small;

	int sum = big * 8 + small * 3;
	int result = sum - 28;

	// 컵 케이크 수가 부족할 때
	if (result < 0) {
		result = 0;
	}

	cout << result << "\n";

	return 0;
}