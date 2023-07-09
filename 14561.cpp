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
		ll a, b;
		cin >> a >> b;

		string s;
		while (a > 0) {
			int mod = a % b;
			if (mod >= 10) {
				s += 'A' + mod - 10;
			}
			else {
				s += '0' + mod;
			}
			a /= b;
		}

		bool is_pal = true;
		for (int i = 0; i < s.size(); ++i) {
			if (s[i] != s[s.size() - i - 1]) {
				is_pal = false;
			}
		}
		cout << is_pal << "\n";
	}

	return 0;
}