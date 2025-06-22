#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 1000000;
vector<bool> is_prime;
vector<int> primes;
int result = 0;

void prime_init() {
	is_prime = vector<bool>(n + 1, true);
	is_prime[0] = is_prime[1] = false;
	for (int i = 2; i * i <= n; ++i) {
		if (!is_prime[i]) continue;

		for (int j = i + i; j <= n; j += i) {
			is_prime[j] = false;
		}
	}

	for (int i = 2; i <= n; ++i) {
		if (!is_prime[i]) continue;

		primes.push_back(i);
	}
}

void dfs(int num) {
	if (num < 3) return;

	result += 1;
	for (int i : primes) {
		int target = num - i;

		if (!binary_search(primes.begin(), primes.end(), target)) continue;

		int diff = abs(i - target);
		dfs(diff);
		break;
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	prime_init();

	int x;
	cin >> x;

	dfs(x);
	cout << result << "\n";

	return 0;
}
