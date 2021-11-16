#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int factorial[] = { 0, 1, 2, 6, 24, 120, 720 };

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;

		int result = 0;
		int digit = 1;
		while (n > 0) {
			result += (n % 10) * factorial[digit];
			n /= 10;
			digit++;
		}
		cout << result << "\n";
	}

	return 0;
}