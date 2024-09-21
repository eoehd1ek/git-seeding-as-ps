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


	int n;
	cin >> n;

	int a, b;
	cin >> a >> b;
	int sum = a + b;
	if (sum > n) {
		sum = n * 2 - sum;
	}
	int result = 0;
	for (int i = 0; i < sum; ++i) {
		result += (1 << (n - i - 1));
	}
	cout << result << "\n";

	return 0;
}