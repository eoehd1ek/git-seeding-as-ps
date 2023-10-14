#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_num(char c) {
	if (isdigit(c)) {
		return c - '0';
	}
	return c - 'A' + 10;
}

int get_char(int n) {
	if (n < 10) {
		return n + '0';
	}
	return n - 10 + 'A';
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
		ll a, b;
		string c;
		cin >> a >> b >> c;

		ll sum = 0;
		ll mul = 1;
		reverse(c.begin(), c.end());
		for (char x : c) {
			int num = get_num(x);
			sum += num * mul;
			mul *= a;
		}

		string result;
		while (sum > 0) {
			ll mod = sum % b;
			result += get_char(mod);
			sum /= b;
		}
		if (result.empty()) {
			result = "0";
		}
		reverse(result.begin(), result.end());
		cout << result << "\n";
	}

	return 0;
}