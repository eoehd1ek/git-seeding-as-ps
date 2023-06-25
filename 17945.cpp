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


	int b, c;
	cin >> b >> c;

	int first = -b + sqrt((b * b) - c);
	int second = -b - sqrt((b * b) - c);

	cout << min(first, second);
	if (first != second) {
		cout << " " << max(first, second);
	}
	cout << "\n";

	return 0;
}