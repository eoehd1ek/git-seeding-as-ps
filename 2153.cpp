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


	string s;
	cin >> s;

	int sum = 0;
	for (char c : s) {
		if (islower(c)) {
			sum += c - 'a' + 1;
		}
		else if (isupper(c)) {
			sum += c - 'A' + 27;
		}
	}

	bool is_prime_word = true;
	for (int i = 2; i < sum; i++) {
		if (sum % i == 0) {
			is_prime_word = false;
			break;
		}
	}

	if (is_prime_word) {
		cout << "It is a prime word." << "\n";
	}
	else {
		cout << "It is not a prime word." << "\n";
	}

	return 0;
}