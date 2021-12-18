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
	double z, w, h;
	cin >> n >> z >> w >> h;

	double result = 0;
	double l = 0;
	double r = 1'000'000'000;
	for(int k = 0 ; k < 10000; k++){
		double mid = l + (r - l) / 2;
		ll amount = (ll)(z / mid) * (ll)(w / mid) * (ll)(h / mid);

		// 부족
		if (amount < n) {
			r = mid;
		}
		// 충분
		else {
			result = max(result, mid);
			l = mid;
		}
	}

	cout << fixed;
	cout.precision(11);
	cout << result;

	return 0;
}