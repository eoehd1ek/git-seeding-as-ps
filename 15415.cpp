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


	ll w;
	cin >> w;

	int n;
	cin >> n;
	ll total_size = 0;
	for (int i = 0; i < n; ++i) {
		ll a, b;
		cin >> a >> b;
		total_size += a * b;
	}

	ll result = total_size / w;
	cout << result << "\n";

	return 0;
}