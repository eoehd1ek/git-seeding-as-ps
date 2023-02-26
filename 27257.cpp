#define _CRT_SECURE_NO_WARNINGS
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

	ll result = 0;
	bool flag = false;
	while (n > 0) {
		if (flag) {
			if (n % 10 == 0) {
				result += 1;
			}
		}
		else {
			if (n % 10 != 0) {
				flag = true;
			}
		}
		n /= 10;
	}
	cout << result << "\n";

	return 0;
}