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


	ll n, m;
	cin >> n >> m;
	string result;

	if (n == 0) {
		result = "0";
	}
	else {
		while (n > 0) {
			int moded = n % m;
			char c;
			if (moded < 10) {
				c = moded + '0';
			}
			else {
				c = moded - 10 + 'A';
			}
			result.insert(result.begin(), c);
			n /= m;
		}
	}
	cout << result << "\n";

	return 0;
}