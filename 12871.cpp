#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int gcd(int a, int b) {
	return b ? gcd(b, a % b) : a;
}

int lcm(int a, int b) {
	return a / gcd(a, b) * b;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	string a, b;
	cin >> a >> b;

	int l = lcm(a.size(), b.size());
	bool is_able = true;
	for (int i = 0; i < l; ++i) {
		if (a[i % a.size()] != b[i % b.size()]) {
			is_able = false;
			break;
		}
	}

	cout << is_able << "\n";

	return 0;
}