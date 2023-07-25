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


	int a, b, c;
	cin >> a >> b >> c;
	int i = 0;
	int j = 0;
	for (int k = 0; k < a - 1; ++k) {
		i += k + 4;
	}
	for (int k = a - 1; i + j < b + c; ++k) {
		i += k + 4;
		j += k + 4 - a;
	}

	int result = b - i;
	cout << result << "\n";

	return 0;
}