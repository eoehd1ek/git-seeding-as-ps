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


	int n, m, a, b;
	cin >> n >> m >> a >> b;
	int result = n;
	int p = n / m;
	if (a <= b * m) {
		result += p * a;
	}
	else {
		result += p * b * m;
	}
	int q = n % m;
	if (a <= b * q) {
		result += a;
	}
	else {
		result += q * b;
	}
	cout << result << "\n";

	return 0;
}