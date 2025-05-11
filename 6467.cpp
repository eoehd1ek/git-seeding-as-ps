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


	const int size = 1000;
	vector<bool> is_prime(size + 1, true);
	is_prime[0] = false;
	for (int i = 2; i <= size; i++) {
		if (!is_prime[i]) continue;
		for (int j = i * 2; j <= size; j += i) {
			is_prime[j] = false;
		}
	}

	vector<int> prime;
	for (int i = 1; i <= size; i++) {
		if (!is_prime[i]) continue;
		prime.push_back(i);
	}

	int n, c;
	while (cin >> n >> c) {
		auto it = upper_bound(prime.begin(), prime.end(), n);
		vector<int> primes = vector<int>(prime.begin(), it);
		int need_count = c * 2;
		if (primes.size() % 2 == 1) {
			need_count = c * 2 - 1;
		}

		vector<int> result;
		if (primes.size() <= need_count) {
			result = primes;
		}
		else {
			int mid = (primes.size() - 1) / 2;
			int start = mid - c + 1;
			for (int i = start; i < start + need_count; ++i) {
				result.push_back(primes[i]);
			}
		}

		cout << n << " " << c << ": ";
		for (int i : result) {
			cout << i << " ";
		}
		cout << "\n\n";
	}

	return 0;
}