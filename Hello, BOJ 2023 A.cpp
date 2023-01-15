#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


set<ll> data_set;

ll power(ll base, ll exp) {
	ll result = 1;
	while (exp > 0) {
		if (exp % 2 == 1) {
			result *= base;
		}
		base *= base;
		exp /= 2;
	}
	return result;
}

void bfs(int start, int sum, const string& s) {
	if (start == s.size()) {
		data_set.insert(sum);
		return;
	}
	for (int i = start + 1; i <= s.size(); i++) {
		int next_sum = sum + (stoi(s.substr(start, i - start)));
		bfs(i, next_sum, s);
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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int n;
		cin >> n;

		bool is_infinity = true;
		for (char c : to_string(n)) {
			if (c > '1') {
				is_infinity = false;
				break;
			}
		}

		if (is_infinity) {
			cout << "Hello, BOJ 2023!";
		}
		else {
			data_set.clear();
			string s = to_string(n);
			bfs(0, 0, s);

			int exp = 1;
			ll result = 0;
			while (true) {
				ll sum = 0;
				int copy_n = n;
				while (copy_n > 0) {
					sum += power(copy_n % 10, exp);
					copy_n /= 10;
				}

				if (sum > n) {
					break;
				}
				else if (data_set.find(sum) != data_set.end()) {
					result++;
				}
				exp++;
			}
			cout << result;
		}
		cout << "\n";
	}

	return 0;
}