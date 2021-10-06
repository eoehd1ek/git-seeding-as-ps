#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	// 에라토스테네스의 체
	const int limit = 1'000'000;
	vector<bool> prime(limit + 1, true);
	prime[0] = prime[1] = false;
	for (int i = 2; i <= limit / 2; i++) {
		if (prime[i]) {
			for (int j = i + i; j <= limit; j += i) {
				prime[j] = false;
			}
		}
	}

	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int n;
		cin >> n;

		int result = 0;
		for (int i = 2; i <= n / 2; i ++) {
			if (prime[i] && prime[n - i]) {
				result++;
			}
		}

		cout << result << "\n";
	}

	return 0;
}