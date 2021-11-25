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


	const int LIMIT = 100000;

	vector<bool> prime(LIMIT + 1, true);
	prime[0] = prime[1] = false;

	for (int i = 2; i <= LIMIT; i++) {
		if (prime[i]) {
			for (int j = i + i; j <= LIMIT; j += i) {
				prime[j] = false;
			}
		}
	}

	vector<int> prime_num(9593);

	int index = 0;
	for (int i = 2; i <= LIMIT; i++) {
		if (prime[i]) {
			prime_num[index++] = i;
		}
	}

	vector<bool> under_prime(LIMIT + 1);

	for (int i = 2; i <= LIMIT; i++) {
		int n = i;
		int div_count = 0;
		while (n > 1) {
			for (int j = 0; j < prime_num.size(); j++) {
				if (n % prime_num[j] == 0) {
					div_count++;
					n /= prime_num[j];
					break;
				}
			}
		}

		if (*(lower_bound(prime_num.begin(), prime_num.end(), div_count)) == div_count) {
			under_prime[i] = true;
		}
	}

	int n, m;
	cin >> n >> m;

	int result = 0;
	for (int i = n; i <= m; i++) {
		if (under_prime[i]) {
			result++;
		}
	}

	cout << result;

	return 0;
}