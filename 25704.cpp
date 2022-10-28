#define	_CRT_SECURE_NO_WARNINGS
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

	int p;
	cin >> p;

	int result = p;
	if (n >= 5) {
		result = min(result, max(0, p - 500));
	}
	if (n >= 10) {
		result = min(result, int(p * 0.9));
	}
	if (n >= 15) {
		result = min(result, max(0, p - 2000));
	}
	if (n >= 20) {
		result = min(result, int(p * 0.75));
	}

	cout << result << "\n";

	return 0;
}