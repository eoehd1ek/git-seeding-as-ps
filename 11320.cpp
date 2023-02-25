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

	// b로 a를 덮는다.
	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int a, b;
		cin >> a >> b;

		int n = (a + (b - 1)) / b;
		int a_start = 1;
		int a_end = a_start + (n - 1) * 2;
		int result = n * (a_start + a_end) / 2;
		cout << result << "\n";
	}

	return 0;
}