#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll get_surface(ll a, ll b, ll c) {
	return a * b * 2 + b * c * 2 + a * c * 2;
}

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

	int a = n;
	int b = n;
	int c = n;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (i * j > n) break;
			for (int k = 1; k <= n; k++) {
				int ref_size = i * j * k;
				if (ref_size > n) break;
				if (ref_size == n) {
					if (get_surface(i, j, k) < get_surface(a, b, c)) {
						a = i;
						b = j;
						c = k;
					}
				}
			}
		}
	}
	cout << a << " " << b << " " << c << "\n";

	return 0;
}