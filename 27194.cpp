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


	ll n, t;
	cin >> n >> t;

	ll distance;
	cin >> distance;

	ll before_speed, after_speed;
	cin >> before_speed >> after_speed;

	double time = (double)(distance) / before_speed;
	time += (double)(n - distance) / after_speed;

	ll result = ceil((time - (t * 60)) / 60);
	if (result > 0) {
		cout << result;
	}
	else {
		cout << 0;
	}
	cout << "\n";

	return 0;
}