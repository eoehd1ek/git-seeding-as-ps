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
	if (n < 10) {
		cout << n << "\n";
	}
	else {
		string s = to_string(n);
		ll low = s[0] - '0';
		ll high = s[0] - '0' + 1;
		for (int i = 0; i < s.size() - 1; ++i) {
			low *= 10;
			high *= 10;
		}

		ll result = high;
		if (abs(n - low) < abs(n - high)) {
			result = low;
		}
		cout << result << "\n";
	}

	return 0;
}