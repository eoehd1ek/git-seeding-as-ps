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


	ll n;
	cin >> n;

	// 99
	ll result = (n / 18) * 2;
	n %= 18;

	// 한개만으로 펠린드롬 완성
	if (0 < n && n <= 9) {
		result++;
	}
	// 10 이상인 경우2개 또는 3개로 완성 가능
	else if (10 <= n && n < 18) {
		if (n % 2 == 1) {
			result += 3;
		}
		else {
			result += 2;
		}
	}

	cout << result << "\n";

	return 0;
}