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


	string s;
	getline(cin, s);
	ll sum = 0;
	ll cnt = 0;
	for (char c : s) {
		if (c < 32 || c > 126) continue;
		sum += c;
		cnt += 1;
	}
	ll result = sum / cnt;
	cout << (char)result << "\n";

	return 0;
}