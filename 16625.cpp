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


	int a, b, n;
	cin >> a >> b >> n;

	int i = a;
	int j = b;
	string result = "no";
	while (i <= n && j <= n) {
		if (i == j) {
			result = "yes";
			break;
		}

		if (i < j) {
			i += a;
		}
		else {
			j += b;
		}
	}
	cout << result << "\n";

	return 0;
}