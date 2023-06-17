#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> get_divisor(int n) {
	vector<int> result;
	for (int i = 1; i * i <= n; ++i) {
		if (n % i == 0) {
			result.push_back(i);
			result.push_back(-i);
			if (n / i != i) {
				result.push_back(n / i);
				result.push_back(-(n / i));
			}
		}
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n;
	cin >> n;
	int a = n;
	int b = n + 1;
	int c = -(n + 2);

	vector<int> a_divisor = get_divisor(abs(a));
	vector<int> c_divisor = get_divisor(abs(c));
	bool is_not_printed = true;
	for (int first : a_divisor) {
		for (int second : c_divisor) {
			int x = a / first;
			int y = c / second;

			if ((first * y + second * x == b)) {
				cout << first << " " << second << " " << x << " " << y;
				is_not_printed = false;
				break;
			}
		}
		if (!is_not_printed) break;
	}

	if (is_not_printed) {
		cout << -1;
	}
	cout << "\n";

	return 0;
}