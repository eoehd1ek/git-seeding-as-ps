#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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

	int result = 0;

	if (a < 0) {
		result += abs(a) * c;
		a = 0;

		result += d;
	}
	result += (b - a) * e;

	cout << result;

	return 0;
}