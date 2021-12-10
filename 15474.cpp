#define	_CRT_SECURE_NO_WARNINGS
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


	int n, a, b, c, d;
	cin >> n >> a >> b >> c >> d;

	int cost_a = ceil((double)n / a) * b;;
	int cost_c = ceil((double)n / c) * d;;
	int result = min(cost_a, cost_c);

	cout << result;

	return 0;
}