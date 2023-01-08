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


	int n, k;
	while (cin >> n >> k) {
		int result = 0;
		int stemp = 0;
		while (n >0) {
			result += n;
			stemp += n;
			n = stemp / k;
			stemp %= k;
		}
		cout << result << "\n";
	}

	return 0;
}