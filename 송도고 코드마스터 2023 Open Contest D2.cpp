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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		ll n;
		cin >> n;

		int result_first = 0;
		int result_second = 0;
		ll diff = LLONG_MAX;
		for (int i = 0; i < 62; ++i) {
			if (diff == 0) break;
			ll a = 1;
			a <<= i;
			for (int j = i; j < 63; ++j) {
				ll b = 1;
				b <<= j;

				ll current_diff = abs((a + b) - n);
				if (current_diff < diff) {
					diff = current_diff;
					result_first = i;
					result_second = j;
				}
			}
		}
		cout << result_first << " " << result_second << "\n";
	}

	return 0;
}