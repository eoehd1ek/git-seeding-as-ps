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
		int k, a, b;
		cin >> k >> a >> b;

		if (a < b) swap(a, b);
		int result = 0;
		int left = k - a;
		if (left > 0) {
			result += left;
			a += left;
		}
		int diff = a - b;
		if (diff < 2) {
			result += 2 - diff;
		}
		cout << result << "\n";
	}

	return 0;
}