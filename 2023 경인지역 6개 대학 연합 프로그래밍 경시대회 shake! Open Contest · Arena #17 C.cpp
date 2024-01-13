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


	vector<bool> is_prime(1000000, true);
	is_prime[0] = is_prime[1] = false;
	for (int i = 2; i < 1000000; i++) {
		if (!is_prime[i]) continue;
		for (int j = i * 2; j < 1000000; j += i) {
			is_prime[j] = false;
		}
	}

	vector<int> prime;
	for (int i = 2; i < 1000000; i++) {
		if (is_prime[i]) prime.push_back(i);
	}

	int n;
	cin >> n;
	for (int i = 3; i < 3 + n; ++i) {
		cout << prime[i] << " ";
	}

	return 0;
}