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
		int n, m, k;
		cin >> n >> m >> k;

		if (n == 1 && m == 1 && k == 1) {
			cout << "1\n";
			continue;
		}
		else if (m == 1 && k == 1) {
			cout << "-1\n";
			continue;
		}

		int result = 0;
		while (n > 0) {
			int next = n - m * k;
			result += 1;
			if (next <= 0) break;

			next += 1;
			n = next;
			result += 1;
		}
		cout << result << "\n";
	}

	return 0;
}