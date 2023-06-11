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


	ll x, y, a, b;
	cin >> x >> y >> a >> b;

	set<ll> diff_st;
	int result = -1;
	while (true) {
		int diff = a - b;
		if (diff_st.find(diff) != diff_st.end()) break;
		diff_st.insert(diff);

		if (a < b) {
			a += x;
		}
		else if (a > b) {
			b += y;
		}
		else if (a == b) {
			result = a;
			break;
		}
	}
	cout << result << "\n";

	return 0;
}