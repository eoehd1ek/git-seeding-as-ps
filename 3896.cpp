#define	_CRT_SECURE_NO_WARNINGS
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

	const int PRIME_LIMIT = 1299709 + 1;
	vector<bool> make_prime(PRIME_LIMIT, true);

	for (int i = 2; i < PRIME_LIMIT; i++) {
		if (make_prime[i]) {
			for (int j = i + i; j < PRIME_LIMIT; j += i) {
				make_prime[j] = false;
			}
		}
	}

	vector<int> primes;
	for (int i = 2; i < PRIME_LIMIT; i++) {
		if (make_prime[i]) {
			primes.push_back(i);
		}
	}

	while (tc--) {
		int k;
		cin >> k;

		int result = 0;
		for (int i = 0; i < primes.size() - 1; i++) {
			if (primes[i] < k && k < primes[i + 1]) {
				result = primes[i + 1] - primes[i];
				break;
			}
			else if (k == primes[i]) {
				break;
			}
		}

		cout << result << "\n";
	}

	return 0;
}