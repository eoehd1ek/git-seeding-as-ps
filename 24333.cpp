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


	int a, b, c, d, e;
	cin >> a >> b >> c >> d >> e;

	const int n = 50000;
	vector<int> arr(n + 1);
	for (int i = a; i <= b; ++i) {
		arr[i] += 1;
	}
	for (int i = c; i <= d; ++i) {
		arr[i] += 1;
	}

	arr[e] -= 2;
	int result = 0;
	for (int i = 0; i <= n; ++i) {
		if (arr[i] >= 2) {
			result += 1;
		}
	}
	cout << result << "\n";

	return 0;
}