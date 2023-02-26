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


	ll n, k, a, b;
	cin >> n >> k >> a >> b;

	ll work_time = (n - 1) * a;
	ll down_floors = k - 1;
	ll ele_time = (down_floors + (n - 1)) * b;

	cout << ele_time << " " << work_time << "\n";

	return 0;
}