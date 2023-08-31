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


	ll a, b;
	ll c, d;
	ll e, f;
	cin >> a >> b >> c >> d >> e >> f;
	ll first = min({ a,d,e });
	ll second = min({ b,c,f });
	ll low = min(first, second);
	ll high = max(first, second);
	ll result = low * 2;
	if (high > low) {
		result += 1;
	}
	cout << result << "\n";

	return 0;
}