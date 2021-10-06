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
	const int limit = 1'000'001;
	vector<bool> prime(limit, true);
	prime[0] = prime[1] = false;
	for (int i = 2; i <= limit / 2; i++) {
		if (prime[i]) {
			for (int j = i + i; j <= limit; j += i) {
				prime[j] = false;
			}
		}
	}

	int n;
	while (true) {
		cin >> n;
		if (n == 0) break;

		bool cant_find = true;
		for (int i = 3; i <= n; i += 2) {
			if (prime[i] && prime[n - i]) {
				cout << n << " = " << i << " + " << n - i << "\n";
				cant_find = false;
				break;
			}
		}

		if (cant_find) {
			cout << "Goldbach's conjecture is wrong.";
		}
	}

	return 0;
}