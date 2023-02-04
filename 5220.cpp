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
		int a, b;
		cin >> a >> b;

		int cnt = 0;
		while (a > 0) {
			cnt += a & 1;
			a = a >> 1;
		}

		string result = "Valid";
		if (cnt % 2 != b) {
			result = "Corrupt";
		}
		cout << result << "\n";
	}

	return 0;
}