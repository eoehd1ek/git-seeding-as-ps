#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll get_total(ll a, ll d, ll n) {
	return n * (a + (a + d * (n - 1))) / 2;
}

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
		ll a, d, x;
		cin >> a >> d >> x;

		ll l = 0;
		ll r = x;
		ll candi = 0;
		while (l <= r) {
			ll mid = l + (r - l) / 2;

			ll blocks = get_total(a, d, mid);
			if (blocks < x) {
				l = mid + 1;
				candi = max(candi, mid);
			}
			else if (blocks >= x) {
				r = mid - 1;
			}
		}

		ll floor = candi + 1;
		ll position = x - get_total(a, d, candi);
		cout << floor << " " << position << "\n";
	}

	return 0;
}