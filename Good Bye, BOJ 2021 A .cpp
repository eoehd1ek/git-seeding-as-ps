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


	const int LIMIT = 10000;

	vector<bool> is_prime(LIMIT + 1, true);
	is_prime[0] = is_prime[1] = false;

	for (int i = 2; i <= LIMIT; i++) {
		if (is_prime[i]) {
			for (int j = i + i; j <= LIMIT; j += i) {
				is_prime[j] = false;
			}
		}
	}

	vector<int> prime;
	for (int i = 2; i <= LIMIT; i++) {
		if (is_prime[i]) {
			prime.push_back(i);
		}
	}

	int n;
	cin >> n;

	int result = 0;
	for (int i = n + 1; ; i++) {
		for (int j = 0; j < prime.size(); j++) {
			if (i == prime[j] * prime[j + 1]) {
				result = i;
			}
			else if (i < prime[j] * prime[j + 1]) {
				break;
			}
		}

		if (result != 0) {
			break;
		}
	}

	cout << result;

	return 0;
}