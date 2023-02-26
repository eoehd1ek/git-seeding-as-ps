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


	ll a_attack, a_heart;
	cin >> a_attack >> a_heart;
	ll b_attack, b_heart;
	cin >> b_attack >> b_heart;

	string result = "DRAW";
	while (true) {
		a_heart -= b_attack;
		b_heart -= a_attack;

		if (a_heart <= 0 && b_heart <= 0) {
			break;
		}
		else if (a_heart <= 0) {
			result = "PLAYER B";
			break;
		}
		else if (b_heart <= 0) {
			result = "PLAYER A";
			break;
		}
	}

	cout << result << "\n";

	return 0;
}