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


	vector<ll> pi = { 1 };
	ll a = 1;
	ll b = 1;
	while (b <= 1e16) {
		ll next = a + b;
		pi.push_back(next);
		a = b;
		b = next;
	}

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		ll k, n;
		cin >> k >> n;

		string result = "NO";
		if (k == 1) {
			if (binary_search(pi.begin(), pi.end(), n)) {
				result = "YES";
			}
		}
		else if (k == 2) {
			for (ll i : pi) {
				ll target = n - i;
				if (binary_search(pi.begin(), pi.end(), target)) {
					result = "YES";
				}
			}
		}
		else if (k == 3) {
			for (ll i : pi) {
				if (i > n) break;
				for (ll j : pi) {
					if (j > n) break;
					ll target = n - i - j;
					if (binary_search(pi.begin(), pi.end(), target)) {
						result = "YES";
						break;
					}
				}
				if (result == "YES") break;
			}
		}
		cout << result << "\n";
	}

	return 0;
}