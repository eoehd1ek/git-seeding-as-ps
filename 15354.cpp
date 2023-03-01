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
	char prev;
	cin >> prev;

	// 나 + 첫 번째 손님
	int result = 2;
	for (int i = 1; i < n; ++i) {
		char c;
		cin >> c;

		if (prev != c) {
			result += 1;
		}
		prev = c;
	}
	cout << result << "\n";

	return 0;
}