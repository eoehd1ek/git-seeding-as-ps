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
		ll a, b, c;
		cin >> a >> b >> c;
		int result = 0;
		for (int i = 2; i <= 16; ++i) {
			ll first_sum = 0;
			ll first = a;
			ll mul = 1;
			while (first > 0) {
				ll mod = first % 10;
				if (mod >= i) {
					first_sum = 0;
					break;
				}
				first_sum += mul * mod;
				first /= 10;
				mul *= i;
			}
			ll second_sum = 0;
			ll second = b;
			mul = 1;
			while (second > 0) {
				ll mod = second % 10;
				if (mod >= i) {
					second_sum = 0;
					break;
				}
				second_sum += mul * mod;
				second /= 10;
				mul *= i;
			}
			ll sum = first_sum * second_sum;
			if (sum <= 0) continue;

			string s;
			while (sum > 0) {
				ll mod = sum % i;
				s += mod + '0';
				sum /= i;
			}
			reverse(s.begin(), s.end());
			ll con = stoll(s);
			if (con == c) {
				result = i;
				break;
			}
		}
		cout << result << "\n";
	}

	return 0;
}