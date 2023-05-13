#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll get_candidate(ll a, ll b, ll c) {
	return max({
		a + b - c,
		a + b * c,
		a - b + c,
		a - b * c,
		a * b + c,
		a * b - c });
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll a, b, c;
	cin >> a >> b >> c;

	ll result = max({
		get_candidate(a,b,c),
		get_candidate(a,c,b),
		get_candidate(b,a,c),
		get_candidate(b,c,a),
		get_candidate(c,a,b),
		get_candidate(c,b,a) });
	cout << result << "\n";

	return 0;
}