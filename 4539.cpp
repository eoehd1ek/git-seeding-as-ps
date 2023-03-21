#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_length(int n) {
	int result = 0;
	while (n > 0) {
		n /= 10;
		result += 1;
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


	int tc;
	cin >> tc;
	for (int i = 0; i < tc; ++i) {
		int n;
		cin >> n;
		int length = get_length(n);
		int ori = n;
		for (int i = 0; i < length - 1; ++i) {
			int mod = n % 10;
			n /= 10;
			if (mod >= 5) {
				n += 1;
			}
		}

		cout << n;
		for (int i = 0; i < length - 1; ++i) {
			cout << 0;
		}
		cout << "\n";
	}

	return 0;
}