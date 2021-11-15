#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


ll gcd(ll a, ll b) {
	return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
	return a * (b / gcd(a, b));
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int a_top, a_bot;
	cin >> a_top >> a_bot;

	int b_top, b_bot;
	cin >> b_top >> b_bot;

	int bot = lcm(a_bot, b_bot);
	int top = a_top * (bot / a_bot);
	top += b_top * (bot/ b_bot);

	while (gcd(top, bot) != 1) {
		int div = gcd(top, bot);
		top /= div;
		bot /= div;
	}

	cout << top << " " << bot;

	return 0;
}